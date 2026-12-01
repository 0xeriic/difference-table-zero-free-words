# Words with no zero in their difference table

**Eric Andrei Pupaza Mateica** · [ORCID 0009-0002-7693-8196](https://orcid.org/0009-0002-7693-8196) · Escuela de Ingeniería y Arquitectura (EINA), Universidad de Zaragoza

Preprint: [doi:10.5281/zenodo.24733891](https://doi.org/10.5281/zenodo.24733891)

## Results

Let Z_n be the number of zero entries in the rows k ≥ 1 of the table of finite differences of a uniformly random word of length n over the alphabet {0, 1, …, q−1}.

**Poisson approximation.** The distance in total variation between Z_n and a Poisson variable with the same mean is of order (log q)³/q, uniformly in n.
- If n/q → α, then Z_n converges to a Poisson law with mean α(1 + Λ), where Λ = 1.1234315… is the constant from [difference-table-zeros](https://github.com/0xeriic/difference-table-zeros).
- For q = n the limit is Poisson with mean 1 + Λ.

**Zero-free words.** Let a_q(n) be the number of words of length n whose difference table has no zero at all. The sequence a_q(n) is submultiplicative in n, so it grows like θ_q^n.
- Every zigzag sequence has a zero-free difference table.
- For q = 3 the converse holds. This gives a_3(n) = 2F_{n+2} for n ≥ 2 (F = Fibonacci) and θ_3 = (1+√5)/2.
- For every q, θ_q ≥ 1/(2 sin(π/(4q−2))).

**Main growth result.** As q → ∞,

θ_q = q − 1 − Λ + o(1).

The proof uses the Lovász local lemma and a blocking argument.

**For q ≥ 4.** Unlike the case q ≤ 3, zeros of high order are not implied by zeros of low order: there are minimal forbidden factors of length up to 21.

The paper gives the first terms of a_q(n) for 4 ≤ q ≤ 16 and numerical values of θ_q. Among its conjectures is θ_q = q − 1 − Λ + O(1/q).

## Repository contents

- `paper/`: the paper (`zero_free_words.pdf`) and its LaTeX source.
- `code/`
  - `zf.c`: exact count of a_q(n) for n ≤ N. Usage: `./zf q N`.
  - `zfk.c`: the same count, with only the rows of order ≤ K required to be zero-free. Usage: `./zfk q N K`.
  - `zfmin.c`: minimal forbidden factors. Usage: `./zfmin q N`.
  - `simh.c`: Monte Carlo histogram of Z_n. Usage: `./simh q n samples seed`.
- `data/`
  - `zf_q.txt`: a_q(n) for q = 4, …, 10, 12, 16 (columns: q, n, a_q(n)).
  - `simulacion_q_igual_n.txt`: simulated histograms of Z_n for q = n.

Build with `gcc -O3 -o zf code/zf.c`.

## Use of AI

This research was carried out with substantial assistance from AI systems (Anthropic's Claude, and OpenAI's GPT through Codex for an independent review). AI agents drafted proofs, wrote and ran the code, and checked the results. The author directed the work, reviewed it and takes full responsibility for its content.

## License

- Paper (`paper/`): [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/).
- Code and data: MIT (see `LICENSE`).

## Citation

> E. A. Pupaza Mateica, *Words with no zero in their difference table: Poisson approximation, growth constants and Fibonacci numbers*, Zenodo preprint, 2026, doi:10.5281/zenodo.24733891.

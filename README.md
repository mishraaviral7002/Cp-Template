<div align="center">
  <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&size=20&pause=1000&center=true&vCenter=true&width=500&lines=Less+typing%2C+more+solving.;Built+for+Vim+%2B+Competitive+Programming." />
</div>

# CP Vim Templates

> Tired of retyping the same code every time you solve a CP problem? Same.

A collection of C++ templates and algorithms for competitive programming, built for people who live in Vim.

The idea is simple: open the file you need, copy what you want, and get back to the problem.

---

## Setup

1. Clone or download this repo.
2. Put it somewhere easy to reach, like your main templates folder.
3. Open the file you need from Vim.

Say you need a sieve to generate all primes up to `N`:

```vim
:e YOUR_FOLDER/TEMPLATES/ALGOS/GETPRIMESTILLN.CPP
```

Copy the code, paste it into your solution, done.

## The real time saver: Tab

If you use Vim's Tab completion, you almost never type a full path. Most files are 2-3 characters away.

## What's inside

- **Algorithms:** the ones you reach for all the time, ready to paste.
- **CP snippets:** small reusable pieces for common problem patterns.
- **Templates:** boilerplate and everyday code.

> **Heads up:** these files are meant to be opened in Vim and copied from. They aren't standalone programs, so don't try to compile them. For formatting, see `tempel.cpp`.

## Input/output setup

This is how I usually run things:

1. Create `i.txt` next to your problem's `.cpp` file and put your test input in it.
2. Create an empty `o.txt` in the same folder.
3. Set up your template to read from `i.txt` and write to `o.txt`.

After that, every run writes its output to `o.txt`.

## Why no binary search or two pointers?

I left them out on purpose. Almost every problem needs its own twist on them, and a generic template that nearly fits is worse than writing it fresh. For a typical 1200-1500 rated problem, a standard version will often do the job, so use one if it fits. I just don't want you pasting something blindly.

## Contributing

Got an algorithm or snippet that belongs here? Open an issue and we'll talk it through. Suggestions and improvements are always welcome.

## What's next

- [ ] Graph algorithms
- [ ] Binary trees
- [ ] More commonly used CP algorithms

---

Thanks for reading. I typed this whole README by hand on a plane, so please appreciate it. :')

**Happy coding, and keep grinding!**

<!-- ![Visitors](https://visitor-badge.laobi.icu/badge?page_id=moshtaaviral.YOUR_REPO) -->
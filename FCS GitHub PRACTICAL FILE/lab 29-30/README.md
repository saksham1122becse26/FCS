# Fundamentals of Computer Science (26CSE0107)

**Subject Code:** 26CSE0107

## Experiment 13 (Lab 29-30): Analysis of System Performance using Linux Monitoring Commands

### Aim
Analyse system performance by monitoring CPU utilisation, memory usage, disk activity and running processes using top, htop, vmstat, iostat and free.

### Details
`top` shows live processes, `htop` is its interactive version, `vmstat` summarises processes/memory/swap/IO/CPU, `iostat` (sysstat) reports CPU and disk I/O, and `free` reports memory. A busy process (`yes > /dev/null`) and an idle one (`sleep 300`) were started to compare CPU usage in `ps`.

### Output Screenshots
**Monitoring CPU, memory and processes using top, free and vmstat**

![Monitoring CPU, memory and processes using top, free and vmstat](output-1.png)

**Running processes by CPU / memory usage and disk activity statistics**

![Running processes by CPU / memory usage and disk activity statistics](output-2.png)

### Files in this folder
- `README.md`
- `commands.md`
- `output-1.png`
- `output-2.png`

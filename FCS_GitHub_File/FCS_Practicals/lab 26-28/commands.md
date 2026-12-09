# Commands - Experiment 12: Virtualization: Creating and Using a Virtual Machine

```bash
systemd-detect-virt
lscpu | grep -E "Hypervisor vendor|Virtualization type"
grep -m1 -o -w hypervisor /proc/cpuinfo
nproc
free -h | head -2
```

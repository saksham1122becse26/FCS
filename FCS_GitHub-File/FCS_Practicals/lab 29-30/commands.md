# Commands - Experiment 13: Analysis of System Performance using Linux Monitoring Commands

```bash
sudo apt install htop sysstat

top -b -n 1 | head -12
free -h
vmstat 1 5
htop                  # F10 to quit
iostat -x 1 3

# Busy and idle background processes
yes > /dev/null & Y=$!; sleep 300 & S=$!; sleep 1
ps -u saksham -o pid,ppid,%cpu,%mem,stat,comm --sort=-%cpu
kill $Y $S; head -3 /proc/diskstats
cat /proc/loadavg
```

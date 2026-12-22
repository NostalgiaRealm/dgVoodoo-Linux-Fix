/*
 * FUN_10058614 at 10058614
 * undefined __thiscall FUN_10058614(void * this, int param_1)
 * Address ranges: 10058614-10058681
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10058614(void *this,int param_1)

{
  if (param_1 == 0) {
    if (*(int *)((int)this + 0xe7c) == 2) {
      *(undefined1 *)((int)this + 0xf668) = 1;
      goto LAB_1005863d;
    }
  }
  else {
    if ((param_1 != 1) && (param_1 != 2)) goto LAB_1005863d;
    *(undefined1 *)((int)this + 0xf668) = 1;
  }
  *(undefined1 *)((int)this + 0xf66c) = 1;
LAB_1005863d:
  *(int *)((int)this + 0xe7c) = param_1;
  *(undefined4 *)((int)this + 0xfc0) = *(undefined4 *)((int)this + 0xfc0);
  *(uint *)((int)this + 0xfc4) =
       (uint)(param_1 == 2) << 0x10 | *(uint *)((int)this + 0xfc4) & 0xfffeffff;
  return;
}


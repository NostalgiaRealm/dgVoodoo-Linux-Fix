/*
 * FUN_1001ce0b at 1001ce0b
 * undefined __thiscall FUN_1001ce0b(void * this, int param_1)
 * Address ranges: 1001ce0b-1001ce8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ce0b(void *this,int param_1)

{
  if (param_1 != 0x17) {
    if (param_1 == 0x1d) {
      FUN_1000f43a((int)this);
      return;
    }
    if ((param_1 != 0x1e) && (param_1 != 0x21)) {
      if (param_1 != 0x29) {
        return;
      }
      FUN_1001ccc3((int)this);
      FUN_10008410((int *)((int)this + 0x42e8));
      *(undefined1 *)((int)this + 0x3650) = 1;
      return;
    }
  }
  if (param_1 == 0x17) {
    *(undefined4 *)((int)this + 0x2d74) = *(undefined4 *)((int)this + 0x2d44);
  }
  else if (param_1 == 0x1e) {
    *(undefined4 *)((int)this + 0x2d70) = *(undefined4 *)((int)this + 0x2d40);
  }
  else if (param_1 == 0x21) {
    *(undefined4 *)((int)this + 0x2d78) = *(undefined4 *)((int)this + 0x2d48);
  }
  return;
}


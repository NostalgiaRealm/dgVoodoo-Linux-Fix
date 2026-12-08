/*
 * FUN_1001ce55 at 1001ce55
 * undefined __thiscall FUN_1001ce55(void * this, int param_1)
 * Address ranges: 1001ce55-1001ced8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ce55(void *this,int param_1)

{
  if (param_1 != 0x17) {
    if (param_1 == 0x1d) {
      FUN_1000f4ca((int)this);
      return;
    }
    if ((param_1 != 0x1e) && (param_1 != 0x21)) {
      if (param_1 != 0x29) {
        return;
      }
      FUN_1001cd0d((int)this);
      FUN_1000842e((int *)((int)this + 0x42e8));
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


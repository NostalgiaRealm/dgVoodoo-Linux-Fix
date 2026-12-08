/*
 * FUN_1008ce2a at 1008ce2a
 * undefined __thiscall FUN_1008ce2a(void * this, int param_1)
 * Address ranges: 1008ce2a-1008cec4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008ce2a(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 6) {
LAB_1008ce9e:
    uVar1 = 0x1c;
    *(undefined4 *)((int)this + 0x1c) = 0x1b;
    *(undefined4 *)((int)this + 0x2c) = 0x1b;
    *(undefined4 *)((int)this + 0x20) = 0x1e;
    *(undefined4 *)((int)this + 0x30) = 0x1e;
  }
  else {
    if (param_1 != 0x15) {
      if (param_1 == 0x16) {
        *(undefined4 *)((int)this + 0x1c) = 9;
        *(undefined4 *)((int)this + 0x20) = 0xb;
        *(undefined4 *)((int)this + 0x24) = 0xb;
        *(undefined4 *)((int)this + 0x28) = 0xb;
        *(undefined4 *)((int)this + 0x2c) = 9;
        *(undefined4 *)((int)this + 0x30) = 0xb;
        *(undefined4 *)((int)this + 0x34) = 0xb;
        *(undefined4 *)((int)this + 0x38) = 0xb;
        return;
      }
      if (param_1 == 0x2a) {
        *(undefined4 *)((int)this + 0x24) = 0x1c;
        *(undefined4 *)((int)this + 0x28) = 0x1c;
        uVar1 = 0x18;
        *(undefined4 *)((int)this + 0x1c) = 0x1b;
        *(undefined4 *)((int)this + 0x20) = 0x1e;
        *(undefined4 *)((int)this + 0x2c) = 0x17;
        *(undefined4 *)((int)this + 0x30) = 0x18;
        goto LAB_1008cebb;
      }
      goto LAB_1008ce9e;
    }
    uVar1 = 0x18;
    *(undefined4 *)((int)this + 0x1c) = 0x17;
    *(undefined4 *)((int)this + 0x20) = 0x18;
    *(undefined4 *)((int)this + 0x2c) = 0x17;
    *(undefined4 *)((int)this + 0x30) = 0x18;
  }
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = uVar1;
LAB_1008cebb:
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  return;
}


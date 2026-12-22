/*
 * FUN_1002cbe0 at 1002cbe0
 * undefined __thiscall FUN_1002cbe0(void * this, uint param_1)
 * Address ranges: 1002cbe0-1002cc9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002cbe0(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  (**(code **)(*(int *)this + 0x98))(0);
  bVar4 = ((*(uint *)((int)this + 0x18f8) ^ param_1) & 4) != 0;
  *(uint *)((int)this + 0x18f8) = param_1;
  *(byte *)((int)this + 0x1d38) = *(byte *)((int)this + 0x1d38) | bVar4;
  *(undefined4 *)((int)this + 0x4a8) = *(undefined4 *)((int)this + 0x4a8);
  uVar2 = param_1 >> 2 & 1;
  *(uint *)((int)this + 0xf18) = uVar2;
  *(uint *)((int)this + 0x4ac) = uVar2 << 0x17 | *(uint *)((int)this + 0x4ac) & 0xff7fffff;
  uVar2 = 2;
  if (*(int *)((int)this + 0x260) != 0) {
    uVar2 = 0;
  }
  uVar2 = uVar2 | ~(param_1 >> 1) & 1;
  uVar1 = *(uint *)((int)this + 0xf1c);
  *(uint *)((int)this + 0xf1c) = uVar2;
  uVar3 = ~(param_1 >> 1) & 1 ^ 1;
  *(byte *)((int)this + 0x1d41) = *(byte *)((int)this + 0x1d41) | (uVar1 != uVar2 || bVar4);
  uVar2 = *(uint *)((int)this + 0x374);
  *(uint *)((int)this + 0x374) = uVar3;
  *(byte *)((int)this + 0x1d3d) = *(byte *)((int)this + 0x1d3d) | uVar2 != uVar3;
  FUN_100293d0((int)this);
  *(undefined1 *)((int)this + 0x1d3e) = 1;
  return;
}


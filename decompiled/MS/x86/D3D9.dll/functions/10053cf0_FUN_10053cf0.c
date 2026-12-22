/*
 * FUN_10053cf0 at 10053cf0
 * undefined __thiscall FUN_10053cf0(void * this, uint param_1)
 * Address ranges: 10053cf0-10053dae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10053cf0(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  (**(code **)(*(int *)this + 0xec))(0);
  bVar4 = ((*(uint *)((int)this + 0x7634) ^ param_1) & 4) != 0;
  *(uint *)((int)this + 0x7634) = param_1;
  *(byte *)((int)this + 0xf668) = *(byte *)((int)this + 0xf668) | bVar4;
  *(undefined4 *)((int)this + 0xfc0) = *(undefined4 *)((int)this + 0xfc0);
  uVar2 = param_1 >> 2 & 1;
  *(uint *)((int)this + 0x6e78) = uVar2;
  *(uint *)((int)this + 0xfc4) = uVar2 << 0x18 | *(uint *)((int)this + 0xfc4) & 0xfeffffff;
  uVar2 = 2;
  if (*(int *)((int)this + 0x790) != 0) {
    uVar2 = 0;
  }
  uVar2 = uVar2 | ~(param_1 >> 1) & 1;
  uVar1 = *(uint *)((int)this + 0x6e7c);
  *(uint *)((int)this + 0x6e7c) = uVar2;
  uVar3 = ~(param_1 >> 1) & 1 ^ 1;
  *(byte *)((int)this + 0xf671) = *(byte *)((int)this + 0xf671) | (uVar1 != uVar2 || bVar4);
  uVar2 = *(uint *)((int)this + 0xe00);
  *(uint *)((int)this + 0xe00) = uVar3;
  *(byte *)((int)this + 0xf66d) = *(byte *)((int)this + 0xf66d) | uVar2 != uVar3;
  FUN_1004f990((int)this);
  *(undefined1 *)((int)this + 0xf66e) = 1;
  return;
}


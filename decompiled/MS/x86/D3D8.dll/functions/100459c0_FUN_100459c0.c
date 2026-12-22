/*
 * FUN_100459c0 at 100459c0
 * undefined __thiscall FUN_100459c0(void * this, uint param_1)
 * Address ranges: 100459c0-10045a81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100459c0(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  (**(code **)(*(int *)this + 0xc0))(0);
  bVar4 = ((*(uint *)((int)this + 0x5948) ^ param_1) & 4) != 0;
  *(uint *)((int)this + 0x5948) = param_1;
  *(byte *)((int)this + 0xd978) = *(byte *)((int)this + 0xd978) | bVar4;
  *(uint *)((int)this + 21000) = param_1 >> 2 & 1;
  *(undefined4 *)((int)this + 0x6a4) = *(undefined4 *)((int)this + 0x6a4);
  uVar2 = 2;
  *(uint *)((int)this + 0x6a0) = (param_1 >> 2) << 0x1f | *(uint *)((int)this + 0x6a0) & 0x7fffffff;
  if (*(int *)((int)this + 0x410) != 0) {
    uVar2 = 0;
  }
  uVar2 = uVar2 | ~(param_1 >> 1) & 1;
  uVar1 = *(uint *)((int)this + 0x520c);
  *(uint *)((int)this + 0x520c) = uVar2;
  uVar3 = ~(param_1 >> 1) & 1 ^ 1;
  *(byte *)((int)this + 0xd981) = *(byte *)((int)this + 0xd981) | (uVar1 != uVar2 || bVar4);
  uVar2 = *(uint *)((int)this + 0x524);
  *(uint *)((int)this + 0x524) = uVar3;
  *(byte *)((int)this + 0xd97d) = *(byte *)((int)this + 0xd97d) | uVar2 != uVar3;
  FUN_10042220((int)this);
  *(undefined1 *)((int)this + 0xd97e) = 1;
  return;
}


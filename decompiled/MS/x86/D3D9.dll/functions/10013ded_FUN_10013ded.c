/*
 * FUN_10013ded at 10013ded
 * undefined4 __thiscall FUN_10013ded(void * this, int param_1)
 * Address ranges: 10013ded-10013e35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10013ded(void *this,int param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uStack_8;
  
  puVar2 = (uint *)(*(int *)((int)this + 0x14) + -0x58e4);
  if (*(int *)((int)this + 0x14) == 0) {
    puVar2 = (uint *)&DAT_00000dd0;
  }
  uStack_8 = this;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*puVar2 >> 2) & 1);
  uVar1 = FUN_1001188d((void *)((int)this + 8),param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return uVar1;
}


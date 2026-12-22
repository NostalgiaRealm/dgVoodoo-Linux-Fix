/*
 * FUN_1000ff8d at 1000ff8d
 * undefined4 __thiscall FUN_1000ff8d(void * this, int param_1)
 * Address ranges: 1000ff8d-1000ffd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000ff8d(void *this,int param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uStack_8;
  
  puVar2 = (uint *)(*(int *)((int)this + 0x14) + -0x4dd4);
  if (*(int *)((int)this + 0x14) == 0) {
    puVar2 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = this;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*puVar2 >> 2) & 1);
  uVar1 = FUN_1000dafc((void *)((int)this + 8),param_1);
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return uVar1;
}


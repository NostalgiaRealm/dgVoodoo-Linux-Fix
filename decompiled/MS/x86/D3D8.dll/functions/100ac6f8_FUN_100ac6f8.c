/*
 * FUN_100ac6f8 at 100ac6f8
 * int * __thiscall FUN_100ac6f8(void * this, int param_1, undefined4 param_2, short param_3)
 * Address ranges: 100ac6f8-100ac78c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_100ac6f8(void *this,int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  
  FUN_100aedcc(this,0,0x120);
  FUN_100aee10((undefined4 *)((int)this + 0x20),(undefined4 *)PTR_LAB_100b9070,DAT_100b9074);
  FUN_100aee10((undefined4 *)((int)this + 0xa0),(undefined4 *)PTR_LAB_100b9070,DAT_100b9074);
  *(int *)((int)this + 0x10) = param_1;
  iVar1 = DAT_100b9084;
  *(code **)(DAT_100b9084 + 0xa0 + (int)this) = FUN_100ac300;
  *(code **)(iVar1 + 0x20 + (int)this) = FUN_100ac300;
  iVar1 = DAT_100b9088;
  *(short *)(DAT_100b9088 + 0xa0 + (int)this) = param_3 << 2;
  *(short *)(iVar1 + 0x20 + (int)this) = param_3 << 2;
  iVar1 = DAT_100b9080;
  *(undefined4 *)(DAT_100b9080 + 0xa0 + (int)this) = param_2;
  *(undefined4 *)(iVar1 + 0x20 + (int)this) = param_2;
  return this;
}


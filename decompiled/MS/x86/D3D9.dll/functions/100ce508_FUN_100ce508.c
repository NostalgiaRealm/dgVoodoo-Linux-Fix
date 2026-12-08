/*
 * FUN_100ce508 at 100ce508
 * int * __thiscall FUN_100ce508(void * this, int param_1, undefined4 param_2, short param_3)
 * Address ranges: 100ce508-100ce59c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_100ce508(void *this,int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  
  FUN_100d0300(this,0,0x120);
  FUN_100d0330((undefined4 *)((int)this + 0x20),(undefined4 *)PTR_LAB_100dc050,DAT_100dc054);
  FUN_100d0330((undefined4 *)((int)this + 0xa0),(undefined4 *)PTR_LAB_100dc050,DAT_100dc054);
  *(int *)((int)this + 0x10) = param_1;
  iVar1 = DAT_100dc064;
  *(code **)(DAT_100dc064 + 0xa0 + (int)this) = FUN_100ce11c;
  *(code **)(iVar1 + 0x20 + (int)this) = FUN_100ce11c;
  iVar1 = DAT_100dc068;
  *(short *)(DAT_100dc068 + 0xa0 + (int)this) = param_3 << 2;
  *(short *)(iVar1 + 0x20 + (int)this) = param_3 << 2;
  iVar1 = DAT_100dc060;
  *(undefined4 *)(DAT_100dc060 + 0xa0 + (int)this) = param_2;
  *(undefined4 *)(iVar1 + 0x20 + (int)this) = param_2;
  return this;
}


/*
 * FUN_100cee25 at 100cee25
 * int * __thiscall FUN_100cee25(void * this, int param_1, undefined4 param_2, short param_3)
 * Address ranges: 100cee25-100ceeb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_100cee25(void *this,int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  
  FUN_100d150c(this,0,0x120);
  FUN_100d1540((undefined4 *)((int)this + 0x20),(undefined4 *)PTR_LAB_100dd050,DAT_100dd054);
  FUN_100d1540((undefined4 *)((int)this + 0xa0),(undefined4 *)PTR_LAB_100dd050,DAT_100dd054);
  *(int *)((int)this + 0x10) = param_1;
  iVar1 = DAT_100dd064;
  *(code **)(DAT_100dd064 + 0xa0 + (int)this) = FUN_100cea2d;
  *(code **)(iVar1 + 0x20 + (int)this) = FUN_100cea2d;
  iVar1 = DAT_100dd068;
  *(short *)(DAT_100dd068 + 0xa0 + (int)this) = param_3 << 2;
  *(short *)(iVar1 + 0x20 + (int)this) = param_3 << 2;
  iVar1 = DAT_100dd060;
  *(undefined4 *)(DAT_100dd060 + 0xa0 + (int)this) = param_2;
  *(undefined4 *)(iVar1 + 0x20 + (int)this) = param_2;
  return this;
}


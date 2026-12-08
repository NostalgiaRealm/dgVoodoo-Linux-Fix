/*
 * FUN_10066fea at 10066fea
 * uint __fastcall FUN_10066fea(undefined4 param_1, undefined4 param_2, int * param_3, int param_4, int param_5, uint param_6)
 * Address ranges: 10066fea-100670e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall
FUN_10066fea(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,uint param_6
            )

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_1006bc4e(param_1,param_2,param_3,param_4,param_5,param_6);
  iVar1 = *(int *)(param_4 + 0x1a4);
  if (iVar1 == 0) {
    return uVar2;
  }
  if ((param_5 == 0) || (param_5 == 3)) {
    param_6._0_1_ = 0xf;
  }
  uVar2 = FUN_100c3164(param_4 + 0x18,(uint)(byte)(&DAT_100d34e8)[(uint)(byte)param_6 * 2],'\x01');
  if (param_5 == 0) {
    if (*(char *)(iVar1 + 0x52e) != '\0') {
      uVar2 = FUN_1006644c(param_3,iVar1,uVar2);
      goto LAB_100670ab;
    }
  }
  else {
    if (param_5 != 3) {
      uVar2 = FUN_100668e4(param_3,iVar1,uVar2);
      return uVar2;
    }
    if (*(char *)(iVar1 + 0x52f) != '\0') {
      uVar2 = FUN_1006677b(param_3,iVar1,uVar2);
      goto LAB_100670ab;
    }
  }
  uVar2 = FUN_100668e4(param_3,iVar1,uVar2);
LAB_100670ab:
  FUN_100c3f11((int *)(iVar1 + 0x18),param_3,0x36);
  return uVar2;
}


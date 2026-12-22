/*
 * FUN_100676ea at 100676ea
 * uint __fastcall FUN_100676ea(undefined4 param_1, undefined4 param_2, int * param_3, int param_4, int param_5, uint param_6)
 * Address ranges: 100676ea-100677e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall
FUN_100676ea(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,uint param_6
            )

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_1006c301(param_1,param_2,param_3,param_4,param_5,param_6);
  iVar1 = *(int *)(param_4 + 0x1a4);
  if (iVar1 == 0) {
    return uVar2;
  }
  if ((param_5 == 0) || (param_5 == 3)) {
    param_6._0_1_ = 0xf;
  }
  uVar2 = FUN_100c3a43(param_4 + 0x18,(uint)(byte)(&DAT_100d30f8)[(uint)(byte)param_6 * 2],'\x01');
  if (param_5 == 0) {
    if (*(char *)(iVar1 + 0x52e) != '\0') {
      uVar2 = FUN_10066b5e(param_3,iVar1,uVar2);
      goto LAB_100677ab;
    }
  }
  else {
    if (param_5 != 3) {
      uVar2 = FUN_10066ff6(param_3,iVar1,uVar2);
      return uVar2;
    }
    if (*(char *)(iVar1 + 0x52f) != '\0') {
      uVar2 = FUN_10066e8d(param_3,iVar1,uVar2);
      goto LAB_100677ab;
    }
  }
  uVar2 = FUN_10066ff6(param_3,iVar1,uVar2);
LAB_100677ab:
  FUN_100c47f1((int *)(iVar1 + 0x18),param_3,0x36);
  return uVar2;
}


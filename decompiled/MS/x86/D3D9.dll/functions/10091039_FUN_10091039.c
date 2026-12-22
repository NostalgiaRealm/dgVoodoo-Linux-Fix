/*
 * FUN_10091039 at 10091039
 * int __stdcall FUN_10091039(int param_1, uint param_2, int param_3, int param_4, undefined4 param_5, uint param_6, undefined4 * param_7)
 * Address ranges: 10091039-100910b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10091039(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,uint param_6,
                undefined4 *param_7)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar2;
  void *this;
  int iVar3;
  
  iVar3 = -0x7789f794;
  if (param_2 < *(uint *)(param_1 + -0x24)) {
    uVar1 = FUN_10002684(param_3);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1000269d(this,extraout_ECX);
      if ((char)uVar1 != '\0') {
        iVar3 = FUN_10002ef4(param_2,param_3,param_4,extraout_ECX_00,param_6,0,1);
      }
    }
  }
  if ((-1 < iVar3) && (param_7 != (undefined4 *)0x0)) {
    if (param_6 == 1) {
      puVar2 = &DAT_100e0ee4;
      if (param_3 == 2) {
        puVar2 = &DAT_100e0ef0;
      }
      *param_7 = puVar2[param_2 * 8];
    }
    else {
      *param_7 = 1;
    }
  }
  return iVar3;
}


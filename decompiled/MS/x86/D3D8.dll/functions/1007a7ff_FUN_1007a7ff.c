/*
 * FUN_1007a7ff at 1007a7ff
 * int __stdcall FUN_1007a7ff(int param_1, uint param_2, int param_3, int param_4, undefined4 param_5, uint param_6)
 * Address ranges: 1007a7ff-1007a84e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a7ff(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar2;
  
  iVar2 = -0x7789f794;
  if (param_2 < *(uint *)(param_1 + -0x24)) {
    uVar1 = FUN_100025a8(param_3);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_100025bc((void *)(param_1 + -0x70),extraout_ECX);
      if ((char)uVar1 != '\0') {
        iVar2 = FUN_10002b9b(param_2,param_3,param_4,extraout_ECX_00,param_6,extraout_ECX_00,1);
      }
    }
  }
  return iVar2;
}


/*
 * FUN_100e5b40 at 100e5b40
 * undefined FUN_100e5b40(void)
 * Address ranges: 100e5b40-100e5bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e5b40(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  if ((param_3 != (int *)0x0) && (*param_3 == 0xc)) {
    iVar1 = param_3[1];
    uVar3 = FUN_100038d0(iVar1);
    if (((uVar3 & 1) != 0) && ((uint)param_3[2] < 2)) {
      uVar2 = FUN_10006ed0(param_1 + -0x70,param_2,iVar1);
    }
  }
  return uVar2;
}


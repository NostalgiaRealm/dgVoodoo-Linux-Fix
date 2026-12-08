/*
 * FUN_1001b330 at 1001b330
 * undefined FUN_1001b330(void)
 * Address ranges: 1001b330-1001b423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001b330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_10091510(0x1f0);
  if (iVar1 != 0) {
    iVar1 = FUN_10025b78(iVar1,param_1,param_4,param_5,param_7,param_8,param_2,param_3,param_6);
    if (iVar1 != 0) {
      uVar2 = FUN_10024700(iVar1);
      if ((uVar2 & 1) != 0) {
        return iVar1 + 0xc0;
      }
      FUN_10025d70(iVar1);
      FUN_100915b0(iVar1,0x1f0);
    }
  }
  return 0;
}


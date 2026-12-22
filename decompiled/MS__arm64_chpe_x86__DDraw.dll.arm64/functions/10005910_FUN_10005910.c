/*
 * FUN_10005910 at 10005910
 * undefined FUN_10005910(void)
 * Address ranges: 10005910-100059d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10005910(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 1) {
    (*(code *)PTR_FUN_100c92d8)(param_1,0xffffffeb,*param_4);
    uVar3 = 0;
  }
  else {
    iVar2 = (*(code *)PTR_FUN_100c923c)(param_1,0xffffffeb);
    pcVar1 = (code *)PTR_FUN_100c91d4;
    if ((iVar2 != 0) &&
       (((param_2 - 0x100U < 10 && ((0x2bfU >> (ulonglong)(param_2 - 0x100U & 0x1f) & 1) != 0)) ||
        (param_2 - 0x32U < 2 || param_2 == 0x312)))) {
      param_1 = *(undefined4 *)(iVar2 + 0x14);
      pcVar1 = (code *)PTR_FUN_100c92ac;
    }
    uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4);
  }
  return uVar3;
}


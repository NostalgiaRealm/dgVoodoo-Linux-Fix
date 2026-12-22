/*
 * FUN_10061b60 at 10061b60
 * undefined FUN_10061b60(void)
 * Address ranges: 10061b60-10061c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10061b60(int *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar5 = param_1[2];
  uVar2 = (ulonglong)*param_2;
  uVar7 = 0;
  if (uVar5 != 0) {
    uVar4 = 0;
    uVar3 = uVar5;
    do {
      uVar7 = uVar3 + uVar4 >> 1;
      uVar6 = *(ulonglong *)(*param_1 + uVar7 * 0xc0);
      uVar1 = uVar7;
      if (uVar6 <= uVar2) {
        if (uVar2 <= uVar6) break;
        uVar4 = uVar7 + 1;
        uVar7 = uVar4;
        uVar1 = uVar3;
      }
      uVar3 = uVar1;
    } while (uVar3 != uVar4);
    if ((uVar7 != uVar5) && (uVar5 = uVar7 * 0xc0, *(ulonglong *)(uVar5 + *param_1) == uVar2))
    goto LAB_10061c04;
  }
  FUN_10061c20(param_1,uVar7,uVar2,param_2);
  uVar5 = uVar7 * 0xc0;
LAB_10061c04:
  return (uVar5 | 0xc) + *param_1;
}


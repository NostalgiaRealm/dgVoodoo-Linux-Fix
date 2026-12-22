/*
 * FUN_1013fa30 at 1013fa30
 * undefined FUN_1013fa30(void)
 * Address ranges: 1013fa30-1013faaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1013fa30(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar1 = param_1[2];
  if (uVar1 != 0) {
    iVar2 = *param_2;
    uVar7 = 0;
    uVar4 = uVar1;
    do {
      uVar5 = uVar4 + uVar7 >> 1;
      uVar6 = *(ulonglong *)(*param_1 + uVar5 * 0x10);
      uVar3 = uVar5;
      if (uVar6 <= (ulonglong)(longlong)iVar2) {
        if ((ulonglong)(longlong)iVar2 <= uVar6) break;
        uVar7 = uVar5 + 1;
        uVar5 = uVar7;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar7);
    if ((uVar5 != uVar1) && (*(longlong *)(*param_1 + uVar5 * 0x10) == (longlong)iVar2)) {
      return 1;
    }
  }
  return 0;
}


/*
 * FUN_1002af9f at 1002af9f
 * undefined __stdcall FUN_1002af9f(int param_1, int param_2, int param_3, uint param_4)
 * Address ranges: 1002af9f-1002b051
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002af9f(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar2 = param_4;
  iVar3 = FUN_1002a143();
  if ((param_4 == 0) || ((char)iVar3 != '\0')) {
    piVar6 = (int *)(&DAT_100e14fc + param_1 * 0x230);
  }
  else {
    piVar6 = (int *)(&DAT_100e14f0 + param_1 * 0x230);
  }
  iVar8 = piVar6[1];
  if (iVar8 != 0) {
    param_4 = 0;
    piVar4 = (int *)0x0;
    do {
      piVar1 = (int *)(param_4 + *piVar6);
      piVar5 = piVar4;
      if ((((*piVar1 == param_2) && (piVar1[1] == param_3)) &&
          ((uVar2 == 0 ||
           ((((char)iVar3 != '\0' || ((uint)piVar1[4] <= uVar2)) || ((uint)piVar1[4] <= uVar2 + 1)))
           ))) && (piVar5 = piVar1, piVar4 != (int *)0x0)) {
        iVar9 = uVar2 - piVar4[4];
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        iVar7 = uVar2 - piVar1[4];
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar9 <= iVar7) {
          piVar5 = piVar4;
        }
      }
      param_4 = param_4 + 0x18;
      iVar8 = iVar8 + -1;
      piVar4 = piVar5;
    } while (iVar8 != 0);
  }
  return;
}


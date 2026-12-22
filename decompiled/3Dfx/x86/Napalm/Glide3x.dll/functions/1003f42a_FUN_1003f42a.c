/*
 * FUN_1003f42a at 1003f42a
 * undefined __fastcall FUN_1003f42a(int param_1)
 * Address ranges: 1003f42a-1003f49c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003f42a(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar7 = 0;
      do {
        iVar4 = *(int *)(param_1 + 0x48);
        iVar2 = *(int *)(iVar7 + 0x14 + iVar4);
        while (iVar2 != 0) {
          piVar3 = *(int **)(iVar7 + 0x14 + iVar4);
          uVar8 = (**(code **)(*piVar3 + 0x20))(piVar3);
          uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
          uVar1 = *(uint *)(iVar7 + 0x1c + iVar4);
          if ((uVar1 < uVar5) ||
             ((uVar1 <= uVar5 && (*(uint *)(iVar7 + 0x18 + iVar4) <= (uint)uVar8)))) break;
          iVar4 = *(int *)(param_1 + 0x48);
          iVar2 = *(int *)(uVar6 * 0x20 + 0x14 + iVar4);
        }
        piVar3 = *(int **)(iVar7 + 0xc + *(int *)(param_1 + 0x48));
        (**(code **)(*piVar3 + 8))(piVar3);
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + 0x20;
      } while (uVar6 < *(uint *)(param_1 + 0x4c));
    }
  }
  else {
    FUN_1003f76b(param_1);
  }
  return;
}


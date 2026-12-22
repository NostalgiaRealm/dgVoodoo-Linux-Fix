/*
 * FUN_1003f774 at 1003f774
 * undefined __fastcall FUN_1003f774(int param_1)
 * Address ranges: 1003f774-1003f884
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003f774(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_c;
  
  if (*(char *)(param_1 + 0x930) != '\0') {
    if (*(int *)(param_1 + 0x18) == 0) {
      local_c = 0;
    }
    else {
      local_c = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x50);
    }
    uVar5 = 0;
    iVar6 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x14d4 + uVar5 * 4);
      if ((iVar1 != 0) &&
         (((((iVar3 = *(int *)(param_1 + 0x4f8 + iVar6) * 3, (&DAT_1005e300)[iVar3] != '\0' &&
             (*(int *)(param_1 + 0x4fc + iVar6) == 2)) ||
            (((&DAT_1005e301)[iVar3] != '\0' && (*(int *)(param_1 + 0x500 + iVar6) == 2)))) ||
           ((iVar3 = *(int *)(param_1 + 0x504 + iVar6) * 3, (&DAT_1005e300)[iVar3] != '\0' &&
            (*(int *)(param_1 + 0x508 + iVar6) == 2)))) ||
          (((&DAT_1005e301)[iVar3] != '\0' && (*(int *)(param_1 + 0x50c + iVar6) == 2)))))) {
        iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x50);
        if ((iVar1 == local_c) || (iVar1 == iVar4)) {
          cVar2 = '\x01';
        }
        else {
          cVar2 = '\0';
        }
        if (*(char *)(uVar5 + 0x8fc + param_1) != cVar2) {
          (**(code **)(**(int **)(param_1 + 0x14) + 0x74))(uVar5,0,iVar1,0,0,0,cVar2);
          *(char *)(uVar5 + 0x8fc + param_1) = cVar2;
        }
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 100;
    } while (uVar5 < 8);
    *(undefined1 *)(param_1 + 0x930) = 0;
  }
  return;
}


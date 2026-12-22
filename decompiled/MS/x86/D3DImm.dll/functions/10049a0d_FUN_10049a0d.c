/*
 * FUN_10049a0d at 10049a0d
 * undefined4 __stdcall FUN_10049a0d(int param_1, undefined * param_2, undefined4 param_3)
 * Address ranges: 10049a0d-10049bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10049a0d(int param_1,undefined *param_2,undefined4 param_3)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int local_20 [5];
  int local_c;
  char local_6;
  char local_5;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  iVar2 = local_c;
  uVar6 = 0x80070057;
  if (param_2 != (undefined *)0x0) {
    local_20[4] = (**(code **)(**(int **)(local_c + 0x90) + 0x44))();
    uVar5 = 0;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
LAB_10049a59:
    puVar7 = (&PTR_DAT_1005ecec)[*(int *)(iVar2 + 0x98)] + uVar5 * 0x298;
    iVar2 = 0;
    local_6 = puVar7[0x20];
    do {
      if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e0f0)[iVar2]) {
        iVar2 = 0;
        goto LAB_10049a8e;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    goto LAB_10049ab8;
  }
LAB_10049bdd:
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar6;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10049a8e:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e100)[iVar2]) {
      iVar2 = 0;
      goto LAB_10049aa5;
    }
  }
  goto LAB_10049ab8;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10049aa5:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e110)[iVar2]) {
      local_5 = '\0';
      goto LAB_10049ac2;
    }
  }
LAB_10049ab8:
  local_5 = '\x01';
LAB_10049ac2:
  iVar2 = 0;
  do {
    if (*(int *)(puVar7 + iVar2 * 4) != local_20[iVar2]) {
      iVar2 = 0;
      goto LAB_10049adf;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  goto LAB_10049bcf;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10049adf:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e0f0)[iVar2]) {
      iVar2 = 0;
      goto LAB_10049b25;
    }
  }
  iVar2 = 0;
  do {
    if (*(int *)(puVar7 + iVar2 * 4) != (&DAT_1005e160)[iVar2]) {
      iVar2 = local_c + 0x1c08;
      iVar3 = uVar5 * 0xfc + 0xe8;
      goto LAB_10049b8f;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  goto LAB_10049bcf;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10049b25:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e100)[iVar2]) {
      iVar2 = 0;
      goto LAB_10049b56;
    }
  }
  iVar2 = local_c + 0x1d04;
  iVar3 = uVar5 * 0xfc + 0x7cc;
LAB_10049b8f:
  iVar3 = iVar3 + local_c;
  if (iVar3 != 0) {
    if ((local_5 == '\0') && (*(char *)(local_20[4] + 0x957) == '\0')) {
      uVar6 = *(undefined4 *)(puVar7 + 0x28);
    }
    else {
      uVar6 = *(undefined4 *)(puVar7 + 0x24);
    }
    iVar4 = iVar3;
    if (local_6 != '\0') {
      iVar4 = iVar2;
      iVar2 = iVar3;
    }
    iVar2 = (*(code *)param_2)(puVar7,*(undefined4 *)(puVar7 + 0x2c),uVar6,iVar4,iVar2,param_3);
    if (iVar2 == 0) goto LAB_10049bd9;
  }
LAB_10049bcf:
  uVar5 = uVar5 + 1;
  iVar2 = local_c;
  if (6 < uVar5) goto LAB_10049bd9;
  goto LAB_10049a59;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10049b56:
    if (*(int *)(puVar7 + iVar2 * 4) != (&DAT_1005e130)[iVar2]) {
      iVar2 = 0;
      goto LAB_10049b6d;
    }
  }
  goto LAB_10049bcf;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10049b6d:
    if (*(int *)(puVar7 + iVar2 * 4) != (&DAT_1005e160)[iVar2]) {
      iVar2 = local_c + 0x1e00;
      iVar3 = uVar5 * 0xfc + 0xeb0;
      goto LAB_10049b8f;
    }
  }
  goto LAB_10049bcf;
LAB_10049bd9:
  uVar6 = 0;
  goto LAB_10049bdd;
}


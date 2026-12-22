/*
 * FUN_10029b8c at 10029b8c
 * undefined4 __thiscall FUN_10029b8c(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 10029b8c-10029d02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10029b8c(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062570)[iVar2]) {
      iVar2 = 0;
      goto LAB_10029bd1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_10029cf1;
  *puVar1 = &PTR_FUN_10065268;
  goto LAB_10029cea;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10029bd1:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623d0)[iVar2]) {
      iVar2 = 0;
      goto LAB_10029c04;
    }
  }
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_10029cf1;
  *puVar1 = &PTR_FUN_100651d8;
  goto LAB_10029cea;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10029c04:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623e0)[iVar2]) {
      iVar2 = 0;
      goto LAB_10029c37;
    }
  }
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_10029cf1;
  *puVar1 = &PTR_FUN_1006513c;
  goto LAB_10029cea;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10029c37:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623f0)[iVar2]) {
      iVar2 = 0;
      goto LAB_10029c6a;
    }
  }
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_10029cf1;
  *puVar1 = &PTR_FUN_1006509c;
  goto LAB_10029cea;
LAB_10029c96:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_10062410)[iVar2]) goto code_r0x10029ca6;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062440)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_10029cf1;
  *puVar1 = &PTR_FUN_10065274;
  goto LAB_10029cea;
code_r0x10029ca6:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x10029cac;
  goto LAB_10029c96;
code_r0x10029cac:
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_10029cf1:
    puVar1 = (undefined4 *)0x0;
    uVar3 = 0x8007000e;
    goto LAB_10029cf8;
  }
  *puVar1 = &PTR_FUN_10064f24;
  goto LAB_10029cea;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10029c6a:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062400)[iVar2]) {
      iVar2 = 0;
      goto LAB_10029c96;
    }
  }
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_10029cf1;
  *puVar1 = &PTR_FUN_10064fe8;
LAB_10029cea:
  puVar1[1] = this;
  uVar3 = 0;
LAB_10029cf8:
  *param_2 = puVar1;
  return uVar3;
}


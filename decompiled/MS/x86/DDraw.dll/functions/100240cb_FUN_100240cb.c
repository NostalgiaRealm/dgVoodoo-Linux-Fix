/*
 * FUN_100240cb at 100240cb
 * undefined4 __thiscall FUN_100240cb(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 100240cb-1002420e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100240cb(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062570)[iVar2]) {
      iVar2 = 0;
      goto LAB_10024110;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_100241fd;
  *puVar1 = &PTR_FUN_10064f18;
  goto LAB_100241f6;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10024110:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062390)[iVar2]) {
      iVar2 = 0;
      goto LAB_10024143;
    }
  }
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_100241fd;
  *puVar1 = &PTR_FUN_10064ebc;
  goto LAB_100241f6;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10024143:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623a0)[iVar2]) {
      iVar2 = 0;
      goto LAB_10024176;
    }
  }
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_100241fd;
  *puVar1 = &PTR_FUN_10064e5c;
  goto LAB_100241f6;
LAB_100241a2:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_100623c0)[iVar2]) goto code_r0x100241b2;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062450)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_100241fd;
  *puVar1 = &PTR_FUN_10064d58;
  goto LAB_100241f6;
code_r0x100241b2:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x100241b8;
  goto LAB_100241a2;
code_r0x100241b8:
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_100241fd:
    uVar3 = 0x8007000e;
    puVar1 = (undefined4 *)0x0;
    goto LAB_10024204;
  }
  *puVar1 = &PTR_FUN_10064d74;
  goto LAB_100241f6;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10024176:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623b0)[iVar2]) {
      iVar2 = 0;
      goto LAB_100241a2;
    }
  }
  puVar1 = (undefined4 *)FUN_1006104a(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_100241fd;
  *puVar1 = &PTR_FUN_10064dec;
LAB_100241f6:
  uVar3 = 0;
  puVar1[1] = this;
LAB_10024204:
  *param_2 = puVar1;
  return uVar3;
}


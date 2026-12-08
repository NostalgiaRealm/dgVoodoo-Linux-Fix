/*
 * FUN_1004b065 at 1004b065
 * undefined4 __thiscall FUN_1004b065(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004b065-1004b147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004b065(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e2a0)[iVar2]) {
      iVar2 = 0;
      goto LAB_1004b0aa;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b12f;
  *puVar1 = &PTR_FUN_10060870;
  goto LAB_1004b12a;
LAB_1004b0d6:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_1005e200)[iVar2]) goto code_r0x1004b0e6;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e210)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b12f;
  *puVar1 = &PTR_FUN_1006081c;
  goto LAB_1004b12a;
code_r0x1004b0e6:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x1004b0ec;
  goto LAB_1004b0d6;
code_r0x1004b0ec:
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004b12f:
    puVar1 = (undefined4 *)0x0;
    goto LAB_1004b131;
  }
  *puVar1 = &PTR_FUN_10060834;
  goto LAB_1004b12a;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1004b0aa:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e1f0)[iVar2]) {
      iVar2 = 0;
      goto LAB_1004b0d6;
    }
  }
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b12f;
  *puVar1 = &PTR_FUN_1006084c;
LAB_1004b12a:
  puVar1[1] = this;
LAB_1004b131:
  *param_2 = puVar1;
  uVar3 = 0x8007000e;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
  }
  return uVar3;
}


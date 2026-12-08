/*
 * FUN_1004b42f at 1004b42f
 * undefined4 __thiscall FUN_1004b42f(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004b42f-1004b4d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004b42f(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004b46f;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b4bd;
  *puVar1 = &PTR_FUN_100608b4;
LAB_1004b4b8:
  puVar1[1] = this;
LAB_1004b4bf:
  uVar2 = 0x8007000e;
  *param_2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = 0;
  }
  return uVar2;
LAB_1004b46f:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e1c0)[iVar3]) goto code_r0x1004b477;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e1d0)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b4bd;
  *puVar1 = &PTR_FUN_1006087c;
  goto LAB_1004b4b8;
code_r0x1004b477:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) goto code_r0x1004b47d;
  goto LAB_1004b46f;
code_r0x1004b47d:
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004b4bd:
    puVar1 = (undefined4 *)0x0;
    goto LAB_1004b4bf;
  }
  *puVar1 = &PTR_FUN_10060894;
  goto LAB_1004b4b8;
}


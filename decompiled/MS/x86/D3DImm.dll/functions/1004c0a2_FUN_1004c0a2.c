/*
 * FUN_1004c0a2 at 1004c0a2
 * undefined4 __thiscall FUN_1004c0a2(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004c0a2-1004c184
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004c0a2(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e2a0)[iVar2]) {
      iVar2 = 0;
      goto LAB_1004c0e7;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004c16c;
  *puVar1 = &PTR_FUN_10060a0c;
  goto LAB_1004c167;
LAB_1004c113:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_1005e240)[iVar2]) goto code_r0x1004c123;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e250)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004c16c;
  *puVar1 = &PTR_FUN_10060910;
  goto LAB_1004c167;
code_r0x1004c123:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x1004c129;
  goto LAB_1004c113;
code_r0x1004c129:
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004c16c:
    puVar1 = (undefined4 *)0x0;
    goto LAB_1004c16e;
  }
  *puVar1 = &PTR_FUN_10060964;
  goto LAB_1004c167;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1004c0e7:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e230)[iVar2]) {
      iVar2 = 0;
      goto LAB_1004c113;
    }
  }
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004c16c;
  *puVar1 = &PTR_FUN_100609b8;
LAB_1004c167:
  puVar1[1] = this;
LAB_1004c16e:
  *param_2 = puVar1;
  uVar3 = 0x8007000e;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
  }
  return uVar3;
}


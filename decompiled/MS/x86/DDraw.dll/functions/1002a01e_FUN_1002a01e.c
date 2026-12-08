/*
 * FUN_1002a01e at 1002a01e
 * undefined4 __thiscall FUN_1002a01e(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1002a01e-1002a199
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002a01e(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062560)[iVar2]) {
      iVar2 = 0;
      goto LAB_1002a063;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002a181;
  *puVar1 = &PTR_FUN_10064d08;
  goto LAB_1002a17c;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1002a063:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623c0)[iVar2]) {
      iVar2 = 0;
      goto LAB_1002a096;
    }
  }
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002a181;
  *puVar1 = &PTR_FUN_10064c78;
  goto LAB_1002a17c;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1002a096:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623d0)[iVar2]) {
      iVar2 = 0;
      goto LAB_1002a0c9;
    }
  }
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002a181;
  *puVar1 = &PTR_FUN_10064bdc;
  goto LAB_1002a17c;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1002a0c9:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623e0)[iVar2]) {
      iVar2 = 0;
      goto LAB_1002a0fc;
    }
  }
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002a181;
  *puVar1 = &PTR_FUN_10064b3c;
  goto LAB_1002a17c;
LAB_1002a128:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_10062400)[iVar2]) goto code_r0x1002a138;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062430)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002a181;
  *puVar1 = &PTR_FUN_10064d14;
  goto LAB_1002a17c;
code_r0x1002a138:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x1002a13e;
  goto LAB_1002a128;
code_r0x1002a13e:
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1002a181:
    puVar1 = (undefined4 *)0x0;
    goto LAB_1002a183;
  }
  *puVar1 = &PTR_FUN_100649c4;
  goto LAB_1002a17c;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_1002a0fc:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623f0)[iVar2]) {
      iVar2 = 0;
      goto LAB_1002a128;
    }
  }
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002a181;
  *puVar1 = &PTR_FUN_10064a88;
LAB_1002a17c:
  puVar1[1] = this;
LAB_1002a183:
  *param_2 = puVar1;
  uVar3 = 0x8007000e;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
  }
  return uVar3;
}


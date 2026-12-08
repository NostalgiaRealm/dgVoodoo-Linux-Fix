/*
 * FUN_1002483e at 1002483e
 * undefined4 __thiscall FUN_1002483e(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1002483e-10024986
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002483e(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062560)[iVar2]) {
      iVar2 = 0;
      goto LAB_10024883;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002496e;
  *puVar1 = &PTR_FUN_100649b8;
  goto LAB_10024969;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_10024883:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062380)[iVar2]) {
      iVar2 = 0;
      goto LAB_100248b6;
    }
  }
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002496e;
  *puVar1 = &PTR_FUN_1006495c;
  goto LAB_10024969;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_100248b6:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062390)[iVar2]) {
      iVar2 = 0;
      goto LAB_100248e9;
    }
  }
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002496e;
  *puVar1 = &PTR_FUN_100648fc;
  goto LAB_10024969;
LAB_10024915:
  if (*(int *)(param_1 + iVar2 * 4) == (&DAT_100623b0)[iVar2]) goto code_r0x10024925;
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_10062440)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002496e;
  *puVar1 = &PTR_FUN_100647f8;
  goto LAB_10024969;
code_r0x10024925:
  iVar2 = iVar2 + 1;
  if (iVar2 == 4) goto code_r0x1002492b;
  goto LAB_10024915;
code_r0x1002492b:
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1002496e:
    puVar1 = (undefined4 *)0x0;
    goto LAB_10024970;
  }
  *puVar1 = &PTR_FUN_10064814;
  goto LAB_10024969;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
LAB_100248e9:
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_100623a0)[iVar2]) {
      iVar2 = 0;
      goto LAB_10024915;
    }
  }
  puVar1 = (undefined4 *)FUN_10060eda(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1002496e;
  *puVar1 = &PTR_FUN_1006488c;
LAB_10024969:
  puVar1[1] = this;
LAB_10024970:
  *param_2 = puVar1;
  uVar3 = 0x8007000e;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
  }
  return uVar3;
}


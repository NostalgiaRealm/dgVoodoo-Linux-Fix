/*
 * FUN_1004ba15 at 1004ba15
 * undefined4 __thiscall FUN_1004ba15(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004ba15-1004babe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004ba15(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004ba55;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004baa3;
  *puVar1 = &PTR_FUN_10060904;
LAB_1004ba9e:
  puVar1[1] = this;
LAB_1004baa5:
  uVar2 = 0x8007000e;
  *param_2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = 0;
  }
  return uVar2;
LAB_1004ba55:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e260)[iVar3]) goto code_r0x1004ba5d;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e270)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004baa3;
  *puVar1 = &PTR_FUN_100608c0;
  goto LAB_1004ba9e;
code_r0x1004ba5d:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) goto code_r0x1004ba63;
  goto LAB_1004ba55;
code_r0x1004ba63:
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004baa3:
    puVar1 = (undefined4 *)0x0;
    goto LAB_1004baa5;
  }
  *puVar1 = &PTR_FUN_100608e4;
  goto LAB_1004ba9e;
}


/*
 * FUN_1004bbd5 at 1004bbd5
 * undefined4 __thiscall FUN_1004bbd5(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004bbd5-1004bc79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004bbd5(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004bc15;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004bc65;
  *puVar1 = &PTR_FUN_100608fc;
LAB_1004bc5e:
  puVar1[1] = this;
  uVar2 = 0;
LAB_1004bc6c:
  *param_2 = puVar1;
  return uVar2;
LAB_1004bc15:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e260)[iVar3]) goto code_r0x1004bc1d;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e270)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004bc65;
  *puVar1 = &PTR_FUN_100608b8;
  goto LAB_1004bc5e;
code_r0x1004bc1d:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) goto code_r0x1004bc23;
  goto LAB_1004bc15;
code_r0x1004bc23:
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004bc65:
    puVar1 = (undefined4 *)0x0;
    uVar2 = 0x8007000e;
    goto LAB_1004bc6c;
  }
  *puVar1 = &PTR_FUN_100608dc;
  goto LAB_1004bc5e;
}


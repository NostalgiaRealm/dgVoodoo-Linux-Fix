/*
 * FUN_1004c257 at 1004c257
 * undefined4 __thiscall FUN_1004c257(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004c257-1004c328
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004c257(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004c29b;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004c314;
  *puVar1 = &PTR_FUN_10060a04;
  goto LAB_1004c30d;
LAB_1004c2c4:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e240)[iVar3]) goto code_r0x1004c2cc;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e250)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004c314;
  *puVar1 = &PTR_FUN_10060908;
  goto LAB_1004c30d;
code_r0x1004c2cc:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) goto code_r0x1004c2d2;
  goto LAB_1004c2c4;
code_r0x1004c2d2:
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004c314:
    uVar2 = 0x8007000e;
    puVar1 = (undefined4 *)0x0;
    goto LAB_1004c31b;
  }
  *puVar1 = &PTR_FUN_1006095c;
  goto LAB_1004c30d;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1004c29b:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e230)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004c2c4;
    }
  }
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004c314;
  *puVar1 = &PTR_FUN_100609b0;
LAB_1004c30d:
  uVar2 = 0;
  puVar1[1] = this;
LAB_1004c31b:
  *param_2 = puVar1;
  return uVar2;
}


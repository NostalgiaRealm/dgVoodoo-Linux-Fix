/*
 * FUN_1004b5ec at 1004b5ec
 * undefined4 __thiscall FUN_1004b5ec(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004b5ec-1004b690
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004b5ec(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004b62c;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b67c;
  *puVar1 = &PTR_FUN_100608ac;
LAB_1004b675:
  puVar1[1] = this;
  uVar2 = 0;
LAB_1004b683:
  *param_2 = puVar1;
  return uVar2;
LAB_1004b62c:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e1c0)[iVar3]) goto code_r0x1004b634;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e1d0)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b67c;
  *puVar1 = &PTR_FUN_10060874;
  goto LAB_1004b675;
code_r0x1004b634:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) goto code_r0x1004b63a;
  goto LAB_1004b62c;
code_r0x1004b63a:
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004b67c:
    puVar1 = (undefined4 *)0x0;
    uVar2 = 0x8007000e;
    goto LAB_1004b683;
  }
  *puVar1 = &PTR_FUN_1006088c;
  goto LAB_1004b675;
}


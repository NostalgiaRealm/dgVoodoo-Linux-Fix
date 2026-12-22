/*
 * FUN_1004b22d at 1004b22d
 * undefined4 __thiscall FUN_1004b22d(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004b22d-1004b2fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004b22d(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004b271;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b2ea;
  *puVar1 = &PTR_FUN_10060868;
  goto LAB_1004b2e3;
LAB_1004b29a:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e200)[iVar3]) goto code_r0x1004b2a2;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e210)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b2ea;
  *puVar1 = &PTR_FUN_10060814;
  goto LAB_1004b2e3;
code_r0x1004b2a2:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) goto code_r0x1004b2a8;
  goto LAB_1004b29a;
code_r0x1004b2a8:
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) {
LAB_1004b2ea:
    uVar2 = 0x8007000e;
    puVar1 = (undefined4 *)0x0;
    goto LAB_1004b2f1;
  }
  *puVar1 = &PTR_FUN_1006082c;
  goto LAB_1004b2e3;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1004b271:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e1f0)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004b29a;
    }
  }
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_1004b2ea;
  *puVar1 = &PTR_FUN_10060844;
LAB_1004b2e3:
  uVar2 = 0;
  puVar1[1] = this;
LAB_1004b2f1:
  *param_2 = puVar1;
  return uVar2;
}


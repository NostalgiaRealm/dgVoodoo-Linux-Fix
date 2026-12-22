/*
 * FUN_1003db1b at 1003db1b
 * undefined4 __thiscall FUN_1003db1b(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1003db1b-1003dca5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003db1b(void *this,int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      cVar1 = (**(code **)(**(int **)((int)this + 0xa70) + 0x30))();
      if (cVar1 == '\0') goto LAB_1003db9a;
      iVar3 = 0;
      goto LAB_1003db71;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar2 = (undefined4 *)FUN_1005cb85(8);
  if (puVar2 == (undefined4 *)0x0) goto LAB_1003dc91;
  *puVar2 = &PTR_FUN_100607d4;
  goto LAB_1003dc8a;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003db71:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e180)[iVar3]) goto LAB_1003db9a;
  }
  puVar2 = (undefined4 *)FUN_1005cb85(8);
  if (puVar2 == (undefined4 *)0x0) goto LAB_1003dc91;
  *puVar2 = &PTR_FUN_1006077c;
  goto LAB_1003dc8a;
LAB_1003db9a:
  cVar1 = (**(code **)(**(int **)((int)this + 0xa70) + 0x30))();
  if (cVar1 != '\0') {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e190)[iVar3]) goto LAB_1003dc08;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    iVar3 = 0;
    do {
      if (*(int *)((int)this + iVar3 * 4 + 0xa60) != (&DAT_1005e190)[iVar3]) {
        iVar3 = 0;
        goto LAB_1003dbdb;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    goto LAB_1003dbed;
  }
LAB_1003dc08:
  cVar1 = (**(code **)(**(int **)((int)this + 0xa70) + 0x30))();
  if (cVar1 == '\0') {
LAB_1003dc54:
    cVar1 = (**(code **)(**(int **)((int)this + 0xa70) + 0x30))();
    if (cVar1 != '\0') {
      return 0x80004002;
    }
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e1b0)[iVar3]) {
        return 0x80004002;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    puVar2 = (undefined4 *)FUN_1005cb85(8);
    if (puVar2 == (undefined4 *)0x0) goto LAB_1003dc91;
    *puVar2 = &PTR_FUN_1006058c;
  }
  else {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e1a0)[iVar3]) goto LAB_1003dc54;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    iVar3 = 0;
    do {
      if (*(int *)((int)this + iVar3 * 4 + 0xa60) != (&DAT_1005e1a0)[iVar3]) goto LAB_1003dc54;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    puVar2 = (undefined4 *)FUN_1005cb85(8);
    if (puVar2 == (undefined4 *)0x0) goto LAB_1003dc91;
    *puVar2 = &PTR_FUN_10060650;
  }
  goto LAB_1003dc8a;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dbdb:
    if (*(int *)((int)this + iVar3 * 4 + 0xa60) != (&DAT_1005e1a0)[iVar3]) goto LAB_1003dc08;
  }
LAB_1003dbed:
  puVar2 = (undefined4 *)FUN_1005cb85(8);
  if (puVar2 == (undefined4 *)0x0) {
LAB_1003dc91:
    puVar2 = (undefined4 *)0x0;
    uVar4 = 0x8007000e;
    goto LAB_1003dc98;
  }
  *puVar2 = &PTR_FUN_100606f8;
LAB_1003dc8a:
  puVar2[1] = this;
  uVar4 = 0;
LAB_1003dc98:
  *param_2 = puVar2;
  return uVar4;
}


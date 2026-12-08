/*
 * FUN_10048a68 at 10048a68
 * undefined4 __thiscall FUN_10048a68(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 10048a68-10048bad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10048a68(void *this,int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
      if (cVar1 == '\0') goto LAB_10048ae7;
      iVar3 = 0;
      goto LAB_10048abe;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar2 = (undefined4 *)FUN_1005c915(8);
  if (puVar2 == (undefined4 *)0x0) goto LAB_10048b92;
  *puVar2 = &PTR_FUN_1006055c;
  goto LAB_10048b8d;
LAB_10048ae7:
  cVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
  if (cVar1 == '\0') {
LAB_10048b1f:
    cVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
    if (cVar1 == '\0') {
LAB_10048b57:
      cVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
      if (cVar1 != '\0') {
        return 0x80004002;
      }
      iVar3 = 0;
      do {
        if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e120)[iVar3]) {
          return 0x80004002;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      puVar2 = (undefined4 *)FUN_1005c915(8);
      if (puVar2 == (undefined4 *)0x0) goto LAB_10048b92;
      *puVar2 = &PTR_FUN_100604c4;
    }
    else {
      iVar3 = 0;
      do {
        if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e110)[iVar3]) goto LAB_10048b57;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      puVar2 = (undefined4 *)FUN_1005c915(8);
      if (puVar2 == (undefined4 *)0x0) goto LAB_10048b92;
      *puVar2 = &PTR_FUN_100604e4;
    }
  }
  else {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e100)[iVar3]) goto LAB_10048b1f;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    puVar2 = (undefined4 *)FUN_1005c915(8);
    if (puVar2 == (undefined4 *)0x0) goto LAB_10048b92;
    *puVar2 = &PTR_FUN_10060514;
  }
  goto LAB_10048b8d;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10048abe:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e0f0)[iVar3]) goto LAB_10048ae7;
  }
  puVar2 = (undefined4 *)FUN_1005c915(8);
  if (puVar2 == (undefined4 *)0x0) {
LAB_10048b92:
    puVar2 = (undefined4 *)0x0;
    goto LAB_10048b94;
  }
  *puVar2 = &PTR_FUN_10060538;
LAB_10048b8d:
  puVar2[1] = this;
LAB_10048b94:
  uVar4 = 0x8007000e;
  *param_2 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = 0;
  }
  return uVar4;
}


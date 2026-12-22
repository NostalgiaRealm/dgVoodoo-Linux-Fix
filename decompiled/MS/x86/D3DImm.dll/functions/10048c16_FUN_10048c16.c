/*
 * FUN_10048c16 at 10048c16
 * undefined4 __thiscall FUN_10048c16(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 10048c16-10048d56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10048c16(void *this,int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
      if (cVar1 == '\0') goto LAB_10048c95;
      iVar3 = 0;
      goto LAB_10048c6c;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar2 = (undefined4 *)FUN_1005cb85(8);
  if (puVar2 == (undefined4 *)0x0) goto LAB_10048d42;
  *puVar2 = &PTR_FUN_10060554;
  goto LAB_10048d3b;
LAB_10048c95:
  cVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
  if (cVar1 == '\0') {
LAB_10048ccd:
    cVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
    if (cVar1 == '\0') {
LAB_10048d05:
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
      puVar2 = (undefined4 *)FUN_1005cb85(8);
      if (puVar2 == (undefined4 *)0x0) goto LAB_10048d42;
      *puVar2 = &PTR_FUN_100604bc;
    }
    else {
      iVar3 = 0;
      do {
        if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e110)[iVar3]) goto LAB_10048d05;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      puVar2 = (undefined4 *)FUN_1005cb85(8);
      if (puVar2 == (undefined4 *)0x0) goto LAB_10048d42;
      *puVar2 = &PTR_FUN_100604dc;
    }
  }
  else {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e100)[iVar3]) goto LAB_10048ccd;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    puVar2 = (undefined4 *)FUN_1005cb85(8);
    if (puVar2 == (undefined4 *)0x0) goto LAB_10048d42;
    *puVar2 = &PTR_FUN_1006050c;
  }
  goto LAB_10048d3b;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10048c6c:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e0f0)[iVar3]) goto LAB_10048c95;
  }
  puVar2 = (undefined4 *)FUN_1005cb85(8);
  if (puVar2 == (undefined4 *)0x0) {
LAB_10048d42:
    puVar2 = (undefined4 *)0x0;
    uVar4 = 0x8007000e;
    goto LAB_10048d49;
  }
  *puVar2 = &PTR_FUN_10060530;
LAB_10048d3b:
  puVar2[1] = this;
  uVar4 = 0;
LAB_10048d49:
  *param_2 = puVar2;
  return uVar4;
}


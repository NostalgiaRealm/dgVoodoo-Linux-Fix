/*
 * FUN_1003da04 at 1003da04
 * undefined4 __thiscall FUN_1003da04(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1003da04-1003db93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003da04(void *this,int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e2a0)[iVar3]) {
      cVar1 = (**(code **)(**(int **)((int)this + 0xa70) + 0x30))();
      if (cVar1 == '\0') goto LAB_1003da83;
      iVar3 = 0;
      goto LAB_1003da5a;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar2 = (undefined4 *)FUN_1005c915(8);
  if (puVar2 == (undefined4 *)0x0) goto LAB_1003db78;
  *puVar2 = &PTR_FUN_100607dc;
  goto LAB_1003db73;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003da5a:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e180)[iVar3]) goto LAB_1003da83;
  }
  puVar2 = (undefined4 *)FUN_1005c915(8);
  if (puVar2 == (undefined4 *)0x0) goto LAB_1003db78;
  *puVar2 = &PTR_FUN_10060784;
  goto LAB_1003db73;
LAB_1003da83:
  cVar1 = (**(code **)(**(int **)((int)this + 0xa70) + 0x30))();
  if (cVar1 != '\0') {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e190)[iVar3]) goto LAB_1003daf1;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    iVar3 = 0;
    do {
      if (*(int *)((int)this + iVar3 * 4 + 0xa60) != (&DAT_1005e190)[iVar3]) {
        iVar3 = 0;
        goto LAB_1003dac4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    goto LAB_1003dad6;
  }
LAB_1003daf1:
  cVar1 = (**(code **)(**(int **)((int)this + 0xa70) + 0x30))();
  if (cVar1 == '\0') {
LAB_1003db3d:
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
    puVar2 = (undefined4 *)FUN_1005c915(8);
    if (puVar2 == (undefined4 *)0x0) goto LAB_1003db78;
    *puVar2 = &PTR_FUN_10060594;
  }
  else {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e1a0)[iVar3]) goto LAB_1003db3d;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    iVar3 = 0;
    do {
      if (*(int *)((int)this + iVar3 * 4 + 0xa60) != (&DAT_1005e1a0)[iVar3]) goto LAB_1003db3d;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    puVar2 = (undefined4 *)FUN_1005c915(8);
    if (puVar2 == (undefined4 *)0x0) goto LAB_1003db78;
    *puVar2 = &PTR_FUN_10060658;
  }
  goto LAB_1003db73;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dac4:
    if (*(int *)((int)this + iVar3 * 4 + 0xa60) != (&DAT_1005e1a0)[iVar3]) goto LAB_1003daf1;
  }
LAB_1003dad6:
  puVar2 = (undefined4 *)FUN_1005c915(8);
  if (puVar2 == (undefined4 *)0x0) {
LAB_1003db78:
    puVar2 = (undefined4 *)0x0;
    goto LAB_1003db7a;
  }
  *puVar2 = &PTR_FUN_10060700;
LAB_1003db73:
  puVar2[1] = this;
LAB_1003db7a:
  uVar4 = 0x8007000e;
  *param_2 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = 0;
  }
  return uVar4;
}


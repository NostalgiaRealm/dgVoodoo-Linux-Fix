/*
 * FUN_180117c30 at 180117c30
 * undefined FUN_180117c30(void)
 * Address ranges: 180117c30-180117cef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180117c30(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar2 = DAT_180246920;
  *(undefined1 *)(param_1 + 0x131) = 1;
  lVar4 = DAT_1802516c0;
  if (*(char *)(lVar2 + 0x882) != '\0') {
    if (((*(uint *)(*(longlong *)(param_1 + 0x50) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
      lVar4 = DAT_1802516c0;
      if (iVar3 == 0) {
        FUN_180105a30();
        lVar4 = DAT_1802516c0;
      }
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x50) + 0x681a) = 1;
    if (bVar1) {
      thunk_FUN_18021cdec();
    }
    else {
      *(undefined4 *)(lVar4 + 0x2c) = 0;
    }
  }
  thunk_FUN_18021d418(param_2,1);
  return;
}


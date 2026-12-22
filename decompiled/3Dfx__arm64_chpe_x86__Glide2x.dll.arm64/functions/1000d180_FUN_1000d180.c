/*
 * FUN_1000d180 at 1000d180
 * undefined FUN_1000d180(void)
 * Address ranges: 1000d180-1000d213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d180(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_1009d7e4;
  FUN_10082e40(param_1[0x11]);
  param_1[0x11] = 0;
  iVar1 = param_1[0x17];
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x10;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar4 = iVar1 + -0xc;
      iVar1 = iVar1 + -0x10;
      FUN_1000f1c0(iVar4);
    }
    FUN_10082e50(piVar3,*piVar3 << 4 | 4);
  }
  *param_1 = &PTR_FUN_1009d834;
  return;
}


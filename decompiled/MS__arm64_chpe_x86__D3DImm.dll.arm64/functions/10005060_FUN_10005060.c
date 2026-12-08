/*
 * FUN_10005060 at 10005060
 * undefined FUN_10005060(void)
 * Address ranges: 10005060-1000510f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005060(int param_1,ulonglong param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 auStack_30 [16];
  
  FUN_10096870(auStack_30);
  uVar3 = (uint)param_2;
  if (*(char *)(param_1 + 0x224) == '\0') {
    FUN_10005010(param_1,param_2 & 0xffffffff,param_3);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x220) * 4);
    FUN_100122b0(iVar1 + uVar3 * 0x40 + 0x58c,param_3);
    pbVar2 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) + iVar1 + ((uVar3 >> 5) + 0x293) * 4
                     );
    *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar3 & 7));
  }
  FUN_100967c0(auStack_30);
  return;
}


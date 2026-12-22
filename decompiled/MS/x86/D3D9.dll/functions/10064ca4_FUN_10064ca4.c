/*
 * FUN_10064ca4 at 10064ca4
 * undefined __fastcall FUN_10064ca4(int * param_1)
 * Address ranges: 10064ca4-10064d15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10064ca4(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*param_1 + 0x4e8);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + 0x4fb + iVar1) = 1;
    iVar1 = *param_1;
    if (*(char *)(*(int *)(iVar1 + 0xf4) + 0x148) != '\0') {
      if (*(int *)(iVar1 + 0x2f4) == 0) {
        uVar2 = FUN_100c3a43(iVar1,4,'\x01');
        *(uint *)(*param_1 + 0x2f4) = uVar2;
      }
      FUN_100c47f1((int *)*param_1,(int *)param_1[1],0x36);
    }
  }
  return;
}


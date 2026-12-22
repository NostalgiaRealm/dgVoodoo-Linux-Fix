/*
 * FUN_10024da1 at 10024da1
 * undefined4 * __fastcall FUN_10024da1(int param_1)
 * Address ranges: 10024da1-10024e15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_10024da1(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_EDX;
  
  uVar2 = FUN_10024d6c(param_1);
  cVar1 = (char)uVar2;
  uVar2 = 1;
  if (cVar1 == '\0') {
    iVar4 = *(int *)(param_1 + 0x11c) * 0x230;
    *extraout_EDX = *(undefined4 *)(&DAT_1006c448 + iVar4);
    uVar3 = *(undefined4 *)(&DAT_1006c42c + iVar4);
  }
  else {
    *extraout_EDX = 1;
    uVar3 = uVar2;
  }
  extraout_EDX[1] = uVar3;
  uVar3 = uVar2;
  if (cVar1 == '\0') {
    uVar3 = *(undefined4 *)(&DAT_1006c44c + *(int *)(param_1 + 0x11c) * 0x230);
  }
  extraout_EDX[2] = uVar3;
  if (cVar1 == '\0') {
    uVar2 = *(undefined4 *)(&DAT_1006c430 + *(int *)(param_1 + 0x11c) * 0x230);
  }
  extraout_EDX[3] = uVar2;
  return extraout_EDX;
}


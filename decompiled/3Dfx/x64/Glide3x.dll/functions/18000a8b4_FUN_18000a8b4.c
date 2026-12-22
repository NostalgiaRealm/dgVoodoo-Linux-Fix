/*
 * FUN_18000a8b4 at 18000a8b4
 * ulonglong __fastcall FUN_18000a8b4(undefined8 param_1, longlong param_2)
 * Address ranges: 18000a8b4-18000a935
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000a8b4(undefined8 param_1,longlong param_2)

{
  ulonglong in_RAX;
  uint7 uVar2;
  ulonglong uVar1;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  if (*(byte *)(param_2 + 4) < 0xb) {
    in_RAX = (ulonglong)*(byte *)(param_2 + 4);
    bVar3 = (&DAT_1800619b8)[in_RAX];
  }
  else {
    bVar3 = 0;
  }
  if (*(byte *)(param_2 + 6) < 0xb) {
    in_RAX = (ulonglong)*(byte *)(param_2 + 6);
    bVar5 = (&DAT_1800619b8)[in_RAX];
  }
  else {
    bVar5 = 0;
  }
  bVar4 = bVar5 | bVar3;
  if ((bVar3 & 2) != 0) {
    if (*(byte *)(param_2 + 5) < 0xd) {
      in_RAX = (ulonglong)*(byte *)(param_2 + 5);
      bVar3 = (&DAT_1800619a8)[in_RAX];
    }
    else {
      bVar3 = 0;
    }
    bVar4 = bVar3 | bVar4;
  }
  uVar2 = (uint7)(in_RAX >> 8);
  uVar1 = CONCAT71(uVar2,bVar4);
  if ((bVar5 & 2) != 0) {
    if (*(byte *)(param_2 + 7) < 0xd) {
      uVar1 = (ulonglong)(byte)(&DAT_1800619a8)[*(byte *)(param_2 + 7)];
    }
    else {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    uVar1 = CONCAT71((int7)(uVar1 >> 8),(byte)uVar1 | bVar4);
  }
  return uVar1 & 0xffffffffffffff01;
}


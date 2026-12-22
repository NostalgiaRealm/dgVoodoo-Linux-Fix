/*
 * FUN_1002ed21 at 1002ed21
 * undefined __fastcall FUN_1002ed21(int param_1, uint param_2, uint param_3)
 * Address ranges: 1002ed21-1002edb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ed21(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  
  uVar4 = param_3 & 0xf0;
  bVar2 = (byte)param_3;
  uVar3 = (undefined1)param_2;
  if (uVar4 == 0x10) {
    uVar4 = (uint)(bVar2 & 0xf);
    pbVar1 = (byte *)(uVar4 + 0x38 + param_1);
    *pbVar1 = *pbVar1 | 7;
    if (param_2 < *(byte *)(uVar4 + 0xa5 + param_1)) {
      *(undefined1 *)(uVar4 + 0xa5 + param_1) = uVar3;
    }
  }
  else if (uVar4 == 0x20) {
    uVar4 = (uint)(bVar2 & 0xf);
    pbVar1 = (byte *)(uVar4 + 0x38 + param_1);
    *pbVar1 = *pbVar1 | 7;
    if (param_2 < *(byte *)(uVar4 + 0xab + param_1)) {
      *(undefined1 *)(uVar4 + 0xab + param_1) = uVar3;
    }
  }
  else if (uVar4 == 0x30) {
    uVar4 = (uint)(bVar2 & 0xf);
    pbVar1 = (byte *)(uVar4 + 0x38 + param_1);
    *pbVar1 = *pbVar1 | 7;
    if (param_2 < *(byte *)(uVar4 + 0xa8 + param_1)) {
      *(undefined1 *)(uVar4 + 0xa8 + param_1) = uVar3;
    }
  }
  else if (uVar4 == 0x40) {
    *(byte *)(param_1 + 0x3b) = *(byte *)(param_1 + 0x3b) | ((param_3 & 0x1000) != 0) + 7U;
  }
  return;
}


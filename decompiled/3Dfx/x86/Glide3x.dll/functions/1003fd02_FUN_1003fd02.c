/*
 * FUN_1003fd02 at 1003fd02
 * undefined __fastcall FUN_1003fd02(undefined4 * param_1)
 * Address ranges: 1003fd02-1003fd89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003fd02(undefined4 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = param_1[0x244];
  *param_1 = &PTR_FUN_10057678;
  param_1[1] = &PTR_LAB_1005764c;
  if (uVar2 != 0xffffffff) {
    pbVar1 = (byte *)(param_1[0x240] + 0xc + ((int)uVar2 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
  }
  (**(code **)(*(int *)param_1[0x18e] + 8))((int *)param_1[0x18e]);
  param_1[0x18e] = 0;
  for (uVar2 = 0; uVar2 < (uint)param_1[0x249]; uVar2 = uVar2 + 1) {
    (**(code **)(*(int *)param_1[uVar2 + 399] + 8))((int *)param_1[uVar2 + 399]);
    param_1[uVar2 + 399] = 0;
  }
  thunk_FUN_10052d96((LPVOID)param_1[0x255]);
  thunk_FUN_10052d96((LPVOID)param_1[0x23d]);
  thunk_FUN_10052d96((LPVOID)param_1[0x23a]);
  return;
}


/*
 * FUN_18000f198 at 18000f198
 * ulonglong __fastcall FUN_18000f198(longlong param_1)
 * Address ranges: 18000f198-18000f238
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000f198(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 local_1a8 [49];
  
  puVar1 = (undefined8 *)(param_1 + 0x36e8);
  FUN_180060130(local_1a8,puVar1,0x180);
  uVar3 = 1;
  while( true ) {
    uVar2 = (uint)uVar3;
    if (*(uint *)(param_1 + 0xdc) <= uVar2) break;
    FUN_180060130(puVar1 + (ulonglong)(uVar2 - 1) * 0x30,puVar1 + uVar3 * 0x30,0x180);
    uVar3 = (ulonglong)(uVar2 + 1);
  }
  FUN_180060130((undefined8 *)
                ((ulonglong)(*(uint *)(param_1 + 0xdc) - 1) * 0x180 + 0x36e8 + param_1),local_1a8,
                0x180);
  uVar2 = *(int *)(param_1 + 0x36c8) + 1;
  *(uint *)(param_1 + 0x36c8) = uVar2 % *(uint *)(param_1 + 0xdc);
  return (ulonglong)uVar2 / (ulonglong)*(uint *)(param_1 + 0xdc);
}


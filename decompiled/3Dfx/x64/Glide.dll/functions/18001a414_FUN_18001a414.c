/*
 * FUN_18001a414 at 18001a414
 * ulonglong __fastcall FUN_18001a414(longlong param_1)
 * Address ranges: 18001a414-18001a4b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18001a414(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 local_198 [47];
  
  puVar1 = (undefined8 *)(param_1 + 0x3630);
  FUN_18005e240(local_198,puVar1,0x170);
  uVar3 = 1;
  while( true ) {
    uVar2 = (uint)uVar3;
    if (*(uint *)(param_1 + 0xdc) <= uVar2) break;
    FUN_18005e240(puVar1 + (ulonglong)(uVar2 - 1) * 0x2e,puVar1 + uVar3 * 0x2e,0x170);
    uVar3 = (ulonglong)(uVar2 + 1);
  }
  FUN_18005e240((undefined8 *)
                ((ulonglong)(*(uint *)(param_1 + 0xdc) - 1) * 0x170 + 0x3630 + param_1),local_198,
                0x170);
  uVar2 = *(int *)(param_1 + 0x3610) + 1;
  *(uint *)(param_1 + 0x3610) = uVar2 % *(uint *)(param_1 + 0xdc);
  return (ulonglong)uVar2 / (ulonglong)*(uint *)(param_1 + 0xdc);
}


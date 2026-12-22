/*
 * FUN_1400133f0 at 1400133f0
 * undefined8 * __fastcall FUN_1400133f0(void)
 * Address ranges: 1400133f0-140013448
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1400133f0(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar2 = FUN_140024bf4(0x5f8);
  puVar3 = (undefined8 *)(lVar2 + 0x47U & 0xffffffffffffffc0);
  puVar3[-1] = lVar2;
  puVar3 = FUN_140013450(puVar3);
  if (puVar3 != (undefined8 *)0x0) {
    uVar1 = FUN_140013870((longlong)puVar3);
    if ((char)uVar1 != '\0') {
      return puVar3;
    }
    (**(code **)*puVar3)(puVar3,0);
    FUN_14002563c((LPVOID)puVar3[-1]);
  }
  return (undefined8 *)0x0;
}


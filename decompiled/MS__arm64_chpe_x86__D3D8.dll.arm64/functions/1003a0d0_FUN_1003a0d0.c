/*
 * FUN_1003a0d0 at 1003a0d0
 * undefined FUN_1003a0d0(void)
 * Address ranges: 1003a0d0-1003a18f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1003a0d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_1011e1a0(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    *puVar3 = &PTR_FUN_101486d8;
    puVar3[1] = uVar2;
    *(undefined8 *)(puVar3 + 2) = 0;
    puVar3[4] = 0;
    puVar3[5] = uVar1;
    puVar3[6] = param_2;
    puVar3[7] = param_3;
    uVar4 = FUN_10045000(puVar3);
    if ((uVar4 & 1) == 0) {
      FUN_10044fc0(puVar3);
      FUN_1011e240(puVar3,0x20);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}


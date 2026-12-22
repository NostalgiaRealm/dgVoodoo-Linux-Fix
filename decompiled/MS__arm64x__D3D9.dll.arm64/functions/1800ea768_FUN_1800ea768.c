/*
 * FUN_1800ea768 at 1800ea768
 * undefined FUN_1800ea768(void)
 * Address ranges: 1800ea768-1800ea7f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800ea768(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  puVar1 = (undefined8 *)FUN_1800ffaf8(0x40);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = param_1;
    puVar1[4] = 0;
    puVar1[5] = 1;
    *(undefined4 *)(puVar1 + 1) = param_2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 6) = param_3;
    puVar1[7] = param_4;
    uVar2 = FUN_1800ea640();
    if ((uVar2 & 1) != 0) {
      return puVar1;
    }
    FUN_1800ea5f8(puVar1);
    FUN_1800ffb38(puVar1,0x40);
  }
  return (undefined8 *)0x0;
}


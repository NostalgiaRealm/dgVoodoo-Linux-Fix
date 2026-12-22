/*
 * FUN_10066890 at 10066890
 * undefined FUN_10066890(void)
 * Address ranges: 10066890-1006693b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_10066890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  
  puVar1 = (undefined4 *)FUN_1008d150(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined8 *)(puVar1 + 2) = 0;
    puVar1[4] = 0;
    *(undefined8 *)(puVar1 + 6) = 1;
    puVar1[8] = param_3;
    puVar1[9] = param_4;
    uVar2 = FUN_10066690(puVar1);
    if ((uVar2 & 1) != 0) {
      return puVar1;
    }
    FUN_10066600(puVar1);
    FUN_1008d1f0(puVar1,0x28);
  }
  return (undefined4 *)0x0;
}


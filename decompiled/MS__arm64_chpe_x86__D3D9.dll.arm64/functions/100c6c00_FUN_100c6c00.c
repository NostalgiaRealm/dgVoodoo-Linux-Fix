/*
 * FUN_100c6c00 at 100c6c00
 * undefined FUN_100c6c00(void)
 * Address ranges: 100c6c00-100c6d17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100c6c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  
  puVar1 = (undefined4 *)FUN_10156160(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[4] = param_5;
    puVar1[5] = param_6;
    *(undefined1 *)(puVar1 + 6) = param_7;
    *(undefined2 *)((int)puVar1 + 0x19) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *puVar1 = &PTR_FUN_10184630;
    puVar1[7] = &PTR_FUN_10184620;
    puVar1[0xc] = param_1;
    *(undefined8 *)(puVar1 + 0xd) = 0xffffffff00000000;
    puVar1[0xf] = 0xffffffff;
    uVar2 = FUN_100d8e60(puVar1);
    if ((uVar2 & 1) != 0) {
      if (puVar1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar1 + 7;
    }
    FUN_100d8c70(puVar1);
    FUN_10156200(puVar1,0x40);
  }
  return (undefined4 *)0x0;
}


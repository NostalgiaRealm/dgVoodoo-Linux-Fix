/*
 * FUN_100d0010 at 100d0010
 * undefined FUN_100d0010(void)
 * Address ranges: 100d0010-100d00cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100d0010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10132630(0x27c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[3] = puVar1;
    *puVar1 = &PTR_FUN_10160d78;
    puVar1[4] = param_1;
    FUN_10132a10(puVar1 + 5,param_2,0x254);
    *(undefined8 *)(puVar1 + 0x9a) = 0;
    puVar1[0x9c] = 0;
    puVar1[0x9d] = param_3;
    *(undefined2 *)(puVar1 + 0x9e) = 0;
    *(undefined1 *)((int)puVar1 + 0x27a) = param_4;
    *(undefined1 *)((int)puVar1 + 0x27b) = param_5;
  }
  return puVar1;
}


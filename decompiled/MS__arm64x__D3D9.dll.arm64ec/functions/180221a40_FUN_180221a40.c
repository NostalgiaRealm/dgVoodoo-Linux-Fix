/*
 * FUN_180221a40 at 180221a40
 * undefined FUN_180221a40(void)
 * Address ranges: 180221a40-180221a47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180221a40(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x243) != '\0') {
    *(undefined1 *)(param_1 + 0x242) = 1;
    thunk_FUN_180223b90(*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 0xb8),0xffffffff,0
                       );
    thunk_FUN_180223b04(*(undefined8 *)(param_1 + 0xb8));
    thunk_FUN_180223b04(*(undefined8 *)(param_1 + 0xc0));
    lVar1 = 0;
    do {
      lVar2 = lVar1 * 0x28;
      thunk_FUN_180223b04(*(undefined8 *)(param_1 + 0xe8 + lVar2));
      FUN_180222cb8(*(undefined8 *)(param_1 + 0xe0 + lVar2));
      lVar2 = param_1 + lVar2;
      lVar1 = lVar1 + 1;
      *(undefined8 *)(lVar2 + 0xd0) = 0;
      *(undefined8 *)(lVar2 + 200) = 0;
      *(undefined8 *)(lVar2 + 0xe0) = 0;
      *(undefined8 *)(lVar2 + 0xd8) = 0;
      *(undefined8 *)(lVar2 + 0xe8) = 0;
    } while (lVar1 != 8);
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    thunk_FUN_18022399c(*(undefined8 *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    thunk_FUN_18022399c(*(undefined8 *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    FUN_180222cb8(*(undefined8 *)(param_1 + 0x220));
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined1 *)(param_1 + 0x243) = 0;
  }
  return;
}


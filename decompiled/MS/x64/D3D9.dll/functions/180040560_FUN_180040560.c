/*
 * FUN_180040560 at 180040560
 * undefined __fastcall FUN_180040560(longlong param_1)
 * Address ranges: 180040560-18004060a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040560(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x188) != 0) {
    FUN_180040008(param_1);
    FUN_18003ffb8(param_1);
    FUN_18003fe4c(param_1);
    if (*(ulonglong *)(param_1 + 0x1a0) != 0) {
      FUN_1800ea640(*(longlong *)(*(longlong *)(param_1 + 0x188) + 0x1b900),
                    *(ulonglong *)(param_1 + 0x1a0),(undefined *)0x0,'\x01');
    }
    FUN_1800e7b5c((longlong *)(*(longlong *)(param_1 + 0x198) + 0x1a18),
                  *(longlong *)(param_1 + 0x1a0));
    (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0x10))();
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    FUN_1800dec34(*(longlong **)(param_1 + 0x188));
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  return;
}


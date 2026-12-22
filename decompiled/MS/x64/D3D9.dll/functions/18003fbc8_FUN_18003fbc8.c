/*
 * FUN_18003fbc8 at 18003fbc8
 * undefined __fastcall FUN_18003fbc8(longlong param_1)
 * Address ranges: 18003fbc8-18003fc72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003fbc8(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x188) != 0) {
    FUN_18003f7f0(param_1);
    FUN_18003f7a0(param_1);
    FUN_18003f638(param_1);
    if (*(ulonglong *)(param_1 + 0x1a0) != 0) {
      FUN_1800e8274(*(longlong *)(*(longlong *)(param_1 + 0x188) + 0x1b900),
                    *(ulonglong *)(param_1 + 0x1a0),(undefined *)0x0,'\x01');
    }
    FUN_1800e57a4((longlong *)(*(longlong *)(param_1 + 0x198) + 0x1a18),
                  *(longlong *)(param_1 + 0x1a0));
    (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0x10))();
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    FUN_1800dc8c0(*(longlong **)(param_1 + 0x188));
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  return;
}


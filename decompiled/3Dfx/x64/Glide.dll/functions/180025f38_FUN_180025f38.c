/*
 * FUN_180025f38 at 180025f38
 * undefined __fastcall FUN_180025f38(longlong param_1, longlong param_2, char param_3)
 * Address ranges: 180025f38-180025fde
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025f38(longlong param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x140);
  if ((*(longlong *)(param_2 + 0xd0) != 0) &&
     (uVar2 = FUN_180047d5c(*(longlong *)(*(longlong *)(*plVar1 + 0x31c0) + 0x1548) + 8,'\0'),
     (char)uVar2 != '\0')) {
    FUN_180048128(*(longlong *)(*(longlong *)(*plVar1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_2 + 0xd0));
    *(undefined8 *)(param_2 + 0xd0) = 0;
    return;
  }
  FUN_180043ba4(*(longlong **)(*(longlong *)(*plVar1 + 0x31b0) + 0x1b900),
                *(ulonglong *)(param_2 + 0x120 + (ulonglong)(-(uint)(param_3 != '\0') & 0x30)));
  return;
}


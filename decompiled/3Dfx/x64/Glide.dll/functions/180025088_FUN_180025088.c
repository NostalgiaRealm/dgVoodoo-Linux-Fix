/*
 * FUN_180025088 at 180025088
 * undefined __fastcall FUN_180025088(longlong param_1, longlong param_2, char param_3)
 * Address ranges: 180025088-18002512e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025088(longlong param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x140);
  if ((*(longlong *)(param_2 + 0xd0) != 0) &&
     (uVar2 = FUN_180046b98(*(longlong *)(*(longlong *)(*plVar1 + 0x31c0) + 0x1548) + 8,'\0'),
     (char)uVar2 != '\0')) {
    FUN_180046f5c(*(longlong *)(*(longlong *)(*plVar1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_2 + 0xd0));
    *(undefined8 *)(param_2 + 0xd0) = 0;
    return;
  }
  FUN_180042804(*(longlong **)(*(longlong *)(*plVar1 + 0x31b0) + 0x1b900),
                *(ulonglong *)(param_2 + 0x120 + (ulonglong)(-(uint)(param_3 != '\0') & 0x30)));
  return;
}


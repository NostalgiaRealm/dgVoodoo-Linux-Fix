/*
 * FUN_180024bd4 at 180024bd4
 * undefined __fastcall FUN_180024bd4(longlong param_1, longlong param_2, char param_3)
 * Address ranges: 180024bd4-180024c7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024bd4(longlong param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x140);
  if ((*(longlong *)(param_2 + 0xd0) != 0) &&
     (uVar2 = FUN_1800466e4(*(longlong *)(*(longlong *)(*plVar1 + 0x31c0) + 0x1548) + 8,'\0'),
     (char)uVar2 != '\0')) {
    FUN_180046aa8(*(longlong *)(*(longlong *)(*plVar1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_2 + 0xd0));
    *(undefined8 *)(param_2 + 0xd0) = 0;
    return;
  }
  FUN_180042350(*(longlong **)(*(longlong *)(*plVar1 + 0x31b0) + 0x1b900),
                *(ulonglong *)(param_2 + 0x120 + (ulonglong)(-(uint)(param_3 != '\0') & 0x30)));
  return;
}


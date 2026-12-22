/*
 * FUN_180030d28 at 180030d28
 * undefined8 __fastcall FUN_180030d28(longlong param_1)
 * Address ranges: 180030d28-180030def
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180030d28(longlong param_1)

{
  char cVar1;
  uint7 extraout_var;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  uint7 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  cVar1 = FUN_18004b900(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                        (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),DAT_18006b870,
                        0x17,0x18006b318,(LPCWSTR)(param_1 + 0x5c8));
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    uVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8);
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0);
    cVar1 = FUN_18004ba70(lVar3,uVar4,DAT_18006b870,3,0x18006b398,0x18006b368,
                          (LPCWSTR)(param_1 + 0x680),param_1 + 0x698);
    if (cVar1 != '\0') {
      return CONCAT71(extraout_var_00,1);
    }
    FUN_18004ba30(lVar3,uVar4,0x17,param_1 + 0x5c8);
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}


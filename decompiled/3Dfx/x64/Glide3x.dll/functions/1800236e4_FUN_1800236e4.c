/*
 * FUN_1800236e4 at 1800236e4
 * undefined8 __fastcall FUN_1800236e4(longlong param_1)
 * Address ranges: 1800236e4-1800237ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800236e4(longlong param_1)

{
  char cVar1;
  uint7 extraout_var;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  uint7 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  cVar1 = FUN_18004d80c(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                        (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),DAT_18006c9d0,
                        0x17,0x18006c1f0,(LPCWSTR)(param_1 + 0xbc8));
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    uVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338);
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330);
    cVar1 = FUN_18004d97c(lVar3,uVar4,DAT_18006c9d0,3,0x18006c270,0x18006c240,
                          (LPCWSTR)(param_1 + 0xc80),param_1 + 0xc98);
    if (cVar1 != '\0') {
      return CONCAT71(extraout_var_00,1);
    }
    FUN_18004d93c(lVar3,uVar4,0x17,param_1 + 0xbc8);
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}


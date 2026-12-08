/*
 * FUN_180018d8c at 180018d8c
 * undefined8 __fastcall FUN_180018d8c(longlong param_1)
 * Address ranges: 180018d8c-180018e92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180018d8c(longlong param_1)

{
  bool bVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined7 extraout_var;
  ulonglong uVar4;
  
  plVar2 = FUN_180045e7c(*(longlong *)(param_1 + 0x31b0) + 0x6d0,
                         (ulonglong)*(uint *)(param_1 + 0x31b8),0xd50,0,'\x01');
  *(longlong **)(param_1 + 0x31e0) = plVar2;
  uVar4 = 0;
  if (plVar2 != (longlong *)0x0) {
    puVar3 = FUN_1800424a0(-(ulonglong)(*(longlong *)(param_1 + 0x31b0) != 0) &
                           *(longlong *)(param_1 + 0x31b0) + 0x6d0U,
                           *(undefined4 *)(param_1 + 0x31b8),0,0x590,0);
    *(undefined8 **)(param_1 + 0x31d8) = puVar3;
    if (puVar3 != (undefined8 *)0x0) {
      bVar1 = FUN_180049b14(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558),
                            *(longlong **)(param_1 + 0x31e0),
                            (longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1710),0,0xd50,
                            (undefined8 *)&DAT_18006b500,'\x01','\0');
      if (bVar1) {
        return CONCAT71(extraout_var,1);
      }
      puVar3 = *(undefined8 **)(param_1 + 0x31d8);
      if (puVar3 != (undefined8 *)0x0) {
        FUN_1800423d8(puVar3);
        FUN_18005d7d0(puVar3);
      }
    }
    uVar4 = (**(code **)(**(longlong **)(param_1 + 0x31e0) + 0x10))();
  }
  return uVar4 & 0xffffffffffffff00;
}


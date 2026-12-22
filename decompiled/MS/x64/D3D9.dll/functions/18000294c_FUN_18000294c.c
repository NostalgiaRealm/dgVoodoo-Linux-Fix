/*
 * FUN_18000294c at 18000294c
 * ulonglong __fastcall FUN_18000294c(longlong param_1, uint param_2)
 * Address ranges: 18000294c-1800029b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000294c(longlong param_1,uint param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = (ulonglong)param_2;
  uVar2 = FUN_18002f7e0(param_1,param_2,(&DAT_180110700)[uVar4 * 0x98]);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar3 = *(uint *)((longlong)&DAT_180110880 + uVar4 * 0x260 + 4);
    if (uVar3 == 8) {
      uVar3 = 0x20;
    }
    uVar1 = FUN_180001f68(param_1,uVar3);
    *(undefined4 *)(&DAT_1801101d0 + uVar4 * 0x28) = uVar1;
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,uVar1) >> 8),1);
  }
  return uVar2;
}


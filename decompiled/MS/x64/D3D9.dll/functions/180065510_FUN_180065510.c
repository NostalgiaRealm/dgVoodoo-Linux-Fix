/*
 * FUN_180065510 at 180065510
 * undefined __fastcall FUN_180065510(undefined8 param_1, uint * param_2, longlong * param_3, uint param_4, ulonglong param_5)
 * Address ranges: 180065510-180065866
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180065510(undefined8 param_1,uint *param_2,longlong *param_3,uint param_4,ulonglong param_5
                  )

{
  uint uVar1;
  uint uVar2;
  
  if ((param_5 >> 0x39 & 1) != 0) {
    uVar1 = FUN_1800eced0((longlong)param_2,4,'\0');
    uVar2 = (uint)(param_5 >> 0x3a) & 3;
    if (uVar2 == 0) {
      FUN_1800ee1f0(param_2,param_3,0x2036,(ulonglong)uVar1);
    }
    else {
      FUN_1800ee1f0(param_2,param_3,0x37,(ulonglong)uVar1);
      if ((uVar2 == 1) || (uVar2 == 2)) {
        FUN_1800ee1f0(param_2,param_3,0x38,(ulonglong)uVar1);
        if (uVar2 == 2) {
          FUN_1800ee1f0(param_2,param_3,0x38,(ulonglong)uVar1);
        }
        FUN_1800ee1f0(param_2,param_3,0x38,(ulonglong)uVar1);
        FUN_1800ee1f0(param_2,param_3,0x19,(ulonglong)uVar1);
        FUN_1800ee1f0(param_2,param_3,0x200e,(ulonglong)uVar1);
      }
      else if (uVar2 == 3) {
        FUN_1800ee1f0(param_2,param_3,0,(ulonglong)uVar1);
        FUN_1800ee1f0(param_2,param_3,0x200e,(ulonglong)uVar1);
      }
    }
    FUN_1800ee1f0(param_2,param_3,0,(ulonglong)uVar1);
    FUN_1800ee1f0(param_2,param_3,0x32,(ulonglong)param_4);
  }
  return;
}


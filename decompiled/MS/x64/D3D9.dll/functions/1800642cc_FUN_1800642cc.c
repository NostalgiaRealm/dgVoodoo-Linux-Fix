/*
 * FUN_1800642cc at 1800642cc
 * undefined __fastcall FUN_1800642cc(undefined8 param_1, uint * param_2, longlong * param_3, undefined8 param_4, undefined8 param_5)
 * Address ranges: 1800642cc-180064516
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800642cc(undefined8 param_1,uint *param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)((ulonglong)param_5 >> 0x34) & 7;
  if (uVar2 == 0) {
LAB_1800644cd:
    FUN_1800ebe00(param_2,param_3,0x4000d,0xffffffff);
    return;
  }
  if (uVar2 == 7) {
    return;
  }
  uVar1 = FUN_1800eaac0((longlong)param_2,4,'\0');
  FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)uVar1);
  FUN_1800ebe00(param_2,param_3,0x1c,(ulonglong)uVar1);
  if (uVar2 == 0) goto LAB_1800644cd;
  if (uVar2 == 1) {
    uVar2 = 0x50;
  }
  else if (uVar2 == 2) {
    uVar2 = 0x27;
  }
  else if (uVar2 == 3) {
    uVar2 = 0x4f;
  }
  else if (uVar2 == 4) {
    uVar2 = 0x50;
  }
  else if (uVar2 == 5) {
    uVar2 = 0x20;
  }
  else {
    if (uVar2 != 6) {
      if (uVar2 == 7) {
        return;
      }
      goto LAB_18006449d;
    }
    uVar2 = 0x4f;
  }
  FUN_1800ebe00(param_2,param_3,uVar2,(ulonglong)uVar1);
LAB_18006449d:
  FUN_1800ebe00(param_2,param_3,0x4000d,0xffffffff);
  return;
}


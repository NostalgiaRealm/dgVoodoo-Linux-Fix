/*
 * FUN_180064c4c at 180064c4c
 * undefined __fastcall FUN_180064c4c(undefined8 param_1, uint * param_2, int param_3, uint param_4, uint param_5, uint param_6, ulonglong param_7, longlong * param_8, uint param_9)
 * Address ranges: 180064c4c-180065515
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180064c4c(undefined8 param_1,uint *param_2,int param_3,uint param_4,uint param_5,
                  uint param_6,ulonglong param_7,longlong *param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = param_5;
  if (param_9 != 0) {
    uVar1 = param_9;
  }
  if ((param_3 - 2U & 0xfffffffb) == 0) {
    FUN_1800ebe00(param_2,param_8,0x10,(ulonglong)param_5);
    FUN_1800ebe00(param_2,param_8,0x44,(ulonglong)param_5);
    FUN_1800ebe00(param_2,param_8,0x38,(ulonglong)param_5);
  }
  if (param_3 == 5) {
    if (param_5 != uVar1) {
      FUN_1800ebe00(param_2,param_8,0x36,(ulonglong)param_5);
    }
LAB_180064e36:
    FUN_1800ebe00(param_2,param_8,0x38,(ulonglong)param_5);
LAB_180064e4a:
    iVar3 = (uint)(param_3 == 6) * 0x10;
    uVar1 = (uint)(param_3 == 6);
    uVar2 = (uint)(param_7 >> 0x32) & 1 | (ushort)(param_7 >> 0x30) & 2;
    if (uVar2 == 0) {
LAB_1800652e0:
      FUN_1800eaa78((int *)param_2,param_4,1,param_4 + 0x10);
      FUN_1800eaa30((int *)param_2,iVar3 + param_4,uVar1,iVar3 + param_4);
      FUN_1800ebe00(param_2,param_8,0x46,(ulonglong)param_5);
      if (uVar2 == 0) goto LAB_18006538d;
    }
    else {
      if (uVar2 != 1) {
        if (uVar2 == 2) goto LAB_1800652e0;
        if (uVar2 != 3) goto LAB_180065209;
      }
      uVar4 = 0;
      do {
        FUN_1800eaa78((int *)param_2,param_4,1,param_4 + 0x10);
        FUN_1800eaa30((int *)param_2,iVar3 + param_4,uVar1,iVar3 + param_4);
        FUN_1800ebe00(param_2,param_8,0x80000046,(ulonglong)(uint)(&DAT_180100ba8)[uVar4]);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 4);
      FUN_1800eaa78((int *)param_2,param_4,1,param_4 + 0x10);
      FUN_1800eaa30((int *)param_2,iVar3 + param_4,uVar1,iVar3 + param_4);
      FUN_1800ebe00(param_2,param_8,0x46,(ulonglong)param_5);
      FUN_1800ebe00(param_2,param_8,0x11,(ulonglong)param_6);
      FUN_1800ebe00(param_2,param_8,0x32,(ulonglong)param_5);
      if (uVar2 == 1) {
LAB_18006538d:
        FUN_1800ebe00(param_2,param_8,0x36,(ulonglong)param_5);
      }
    }
  }
  else {
    if (param_3 == 6) goto LAB_180064e36;
    if (param_3 == 0) {
      FUN_1800ebe00(param_2,param_8,0x36,(ulonglong)param_5);
      return;
    }
    if (param_3 == 1) goto LAB_18006519c;
    if (param_3 == 2) {
      FUN_1800eaa78((int *)param_2,param_4,0,param_4);
      FUN_1800eaa30((int *)param_2,param_4 + 0x10,1,param_4 + 0x10);
LAB_180065482:
      FUN_1800ebe00(param_2,param_8,0x45,(ulonglong)param_5);
      goto LAB_18006522b;
    }
    if (param_3 == 3) {
      FUN_1800eaa78((int *)param_2,param_4,0,param_4);
      FUN_1800eaa30((int *)param_2,param_4 + 0x20,2,param_4 + 0x20);
      goto LAB_180065482;
    }
    if (param_3 != 4) {
      if ((param_3 != 5) && (param_3 != 6)) {
        if (param_3 == 7) goto LAB_18006519c;
        goto LAB_180065209;
      }
      goto LAB_180064e4a;
    }
LAB_18006519c:
    iVar3 = 0;
    uVar1 = param_4;
    FUN_1800eaa78((int *)param_2,param_4,0,param_4);
    FUN_1800eaa30((int *)param_2,param_4,iVar3,uVar1);
    FUN_1800ebe00(param_2,param_8,0x45,(ulonglong)param_5);
  }
LAB_180065209:
  if ((((param_3 != 1) && (param_3 != 2)) && (param_3 != 3)) && ((param_3 != 4 && (param_3 != 7))))
  {
    return;
  }
LAB_18006522b:
  if ((param_7 >> 0x3d & 1) != 0) {
    FUN_1800ebe00(param_2,param_8,1,(ulonglong)param_5);
    FUN_1800ebe00(param_2,param_8,0x3c,(ulonglong)param_5);
  }
  return;
}


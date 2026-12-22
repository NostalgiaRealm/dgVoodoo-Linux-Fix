/*
 * FUN_1800a4c2c at 1800a4c2c
 * uint __fastcall FUN_1800a4c2c(longlong * param_1, uint * param_2, uint param_3, uint param_4, undefined8 param_5, int param_6, uint param_7, byte param_8)
 * Address ranges: 1800a4c2c-1800a54c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a4c2c(longlong *param_1,uint *param_2,uint param_3,uint param_4,undefined8 param_5,
                  int param_6,uint param_7,byte param_8)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 in_stack_ffffffffffffff4c;
  undefined4 in_stack_ffffffffffffff64;
  
  if ((param_7 == 0) || (param_6 != 1)) {
    bVar2 = false;
    if (param_7 != 0) goto LAB_1800a4c76;
LAB_1800a4c83:
    uVar6 = 0;
  }
  else {
    bVar2 = true;
LAB_1800a4c76:
    uVar6 = param_7;
    if ((*param_2 & 0x20000) == 0) goto LAB_1800a4c83;
  }
  uVar4 = FUN_1800a42b8(param_1,param_2,param_3,param_4,uVar6);
  uVar6 = uVar4;
  if (uVar4 == param_7) goto LAB_1800a549a;
  cVar3 = (param_8 ^ 1) << 3;
  bVar7 = -(*(char *)((longlong)param_2 + 6) != '\0') & 2U |
          *(char *)((longlong)param_2 + 5) != '\0';
  param_2[(ulonglong)(byte)param_2[0x1a] + 0x22] = 5;
  param_2[(ulonglong)*(byte *)((longlong)param_2 + 0x69) + 0x22] = 5;
  if (bVar7 == 0) {
    puVar1 = param_2 + 4;
    uVar6 = FUN_1800eaac0((longlong)puVar1,4,'\x01');
    uVar5 = uVar6;
    if (bVar2) {
      uVar5 = param_7;
    }
    if (*puVar1 < 0x50) {
      FUN_1800ebe00(puVar1,param_1,0x55,(ulonglong)uVar4);
      FUN_1800ebe00(puVar1,param_1,1,(ulonglong)uVar4);
    }
    else {
      FUN_1800ebe00(puVar1,param_1,0x8a,(ulonglong)uVar4);
    }
    FUN_1800ebe00(param_2 + 4,param_1,0xa7,(ulonglong)uVar6);
    FUN_1800ebe00(param_2 + 4,param_1,0xa7,(ulonglong)uVar4);
    uVar9 = (ulonglong)uVar5;
    FUN_1800ebe00(param_2 + 4,param_1,0,uVar9);
    if (uVar5 == param_7) {
LAB_1800a547c:
      FUN_1800eab60((longlong)(param_2 + 4),uVar6);
      uVar6 = param_7;
    }
    else {
      uVar5 = uVar6;
      if (param_7 != 0) {
        uVar5 = param_7;
      }
      FUN_1800a3500(param_1,(longlong)param_2,uVar5,CONCAT71((int7)(uVar9 >> 8),cVar3) | 7,uVar6,1,
                    param_6);
    }
  }
  else if ((bVar7 == 1) || (bVar7 == 2)) {
    puVar1 = param_2 + 4;
    if (*puVar1 < 0x50) {
      FUN_1800ebe00(puVar1,param_1,0x55,(ulonglong)uVar4);
      uVar11 = 5;
      if (bVar7 == 1) {
        uVar11 = 3;
      }
      uVar6 = param_2[0x19];
      FUN_1800ebe00(puVar1,param_1,1,(ulonglong)uVar4);
    }
    else {
      uVar6 = 0;
      uVar11 = 0xf;
      FUN_1800ebe00(puVar1,param_1,0x8a,(ulonglong)uVar4);
    }
    uVar6 = FUN_1800a48e4(param_1,(longlong)param_2,uVar4,(ulonglong)param_4,
                          CONCAT44(in_stack_ffffffffffffff4c,uVar11),param_6,param_7,
                          CONCAT44(in_stack_ffffffffffffff64,CONCAT31((int3)(uVar6 >> 8),bVar7)),
                          param_8);
    FUN_1800eab60((longlong)(param_2 + 4),uVar4);
  }
  else {
    uVar6 = 0;
    if (bVar7 == 3) {
      puVar1 = param_2 + 4;
      uVar5 = FUN_1800eaac0((longlong)puVar1,4,'\x01');
      if (*puVar1 < 0x50) {
        FUN_1800ebe00(puVar1,param_1,0x55,(ulonglong)uVar5);
        uVar6 = param_2[0x19];
        uVar11 = 3;
        FUN_1800ebe00(puVar1,param_1,1,(ulonglong)uVar5);
      }
      else {
        uVar6 = 0;
        uVar11 = 0xf;
        FUN_1800ebe00(puVar1,param_1,0x8a,(ulonglong)uVar5);
      }
      uVar6 = FUN_1800a48e4(param_1,(longlong)param_2,uVar5,(ulonglong)param_4,
                            CONCAT44(in_stack_ffffffffffffff4c,uVar11),3,0,
                            CONCAT44(in_stack_ffffffffffffff64,CONCAT31((int3)(uVar6 >> 8),1)),
                            param_8);
      FUN_1800eab60((longlong)puVar1,uVar5);
      if (*puVar1 < 0x50) {
        FUN_1800ebe00(puVar1,param_1,1,(ulonglong)uVar4);
        uVar5 = param_2[0x18];
        uVar11 = 0xc;
        FUN_1800ebe00(puVar1,param_1,0x55,(ulonglong)uVar4);
      }
      else {
        uVar5 = 0;
        uVar11 = 0xf;
        FUN_1800ebe00(puVar1,param_1,0x8a,(ulonglong)uVar4);
      }
      uVar9 = (ulonglong)param_4;
      uVar5 = FUN_1800a48e4(param_1,(longlong)param_2,uVar4,uVar9,
                            CONCAT44(in_stack_ffffffffffffff4c,uVar11),3,0,
                            CONCAT44(in_stack_ffffffffffffff64,CONCAT31((int3)(uVar5 >> 8),1)),
                            param_8);
      if ((param_7 == 0) || (uVar10 = param_7, param_6 != 1)) {
        uVar10 = uVar6;
      }
      uVar9 = CONCAT71((int7)(uVar9 >> 8),cVar3) | 7;
      FUN_1800a3778(param_1,(longlong)param_2,uVar10,uVar9,uVar5);
      if (uVar10 == uVar6) {
        uVar8 = uVar6;
        if (param_7 != 0) {
          uVar8 = param_7;
        }
        FUN_1800a3500(param_1,(longlong)param_2,uVar8,CONCAT71((int7)(uVar9 >> 8),cVar3) | 7,uVar6,1
                      ,param_6);
      }
      FUN_1800eab60((longlong)puVar1,uVar5);
      if (uVar10 == param_7) goto LAB_1800a547c;
    }
  }
  FUN_1800eab60((longlong)(param_2 + 4),uVar4);
LAB_1800a549a:
  FUN_1800eab60((longlong)(param_2 + 4),param_4);
  return uVar6;
}


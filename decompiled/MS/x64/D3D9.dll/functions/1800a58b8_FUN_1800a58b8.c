/*
 * FUN_1800a58b8 at 1800a58b8
 * uint __fastcall FUN_1800a58b8(longlong * param_1, uint * param_2, uint param_3, uint param_4, undefined8 param_5, int param_6, uint param_7, byte param_8)
 * Address ranges: 1800a58b8-1800a5cc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a58b8(longlong *param_1,uint *param_2,uint param_3,uint param_4,undefined8 param_5,
                  int param_6,uint param_7,byte param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  byte bVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  char cVar11;
  
  if ((param_7 == 0) || (uVar2 = param_7, (*param_2 & 0x20000) == 0)) {
    uVar2 = 0;
  }
  uVar3 = FUN_1800a42b8(param_1,param_2,param_3,param_4,uVar2);
  uVar2 = uVar3;
  if (uVar3 == param_7) goto LAB_1800a5ca3;
  bVar6 = (param_8 ^ 1) + 3;
  cVar11 = (param_8 ^ 1) << 3;
  bVar8 = -(*(char *)((longlong)param_2 + 6) != '\0') & 2U |
          *(char *)((longlong)param_2 + 5) != '\0';
  if (bVar8 == 0) {
    if (param_7 != 0) {
      uVar2 = param_7;
    }
    param_7 = uVar2;
    FUN_1800a54c4(param_1,param_2,uVar3,0,param_6,param_7,param_8);
  }
  else {
    if ((bVar8 == 1) || (bVar8 == 2)) {
      uVar4 = FUN_1800eaac0((longlong)(param_2 + 4),(uint)bVar6,'\x01');
      bVar6 = 0xaa;
      if (bVar8 == 1) {
        bVar6 = 0x55;
      }
      FUN_1800a54c4(param_1,param_2,uVar3,bVar6,1,uVar4,param_8);
      uVar9 = 0;
      FUN_1800a54c4(param_1,param_2,uVar3,0,1,uVar3,param_8);
      if ((param_7 == 0) || (param_6 != 1)) {
        bVar1 = false;
        uVar5 = uVar3;
      }
      else {
        bVar1 = true;
        uVar5 = param_7;
      }
      uVar10 = CONCAT71((int7)((ulonglong)uVar9 >> 8),cVar11) | 7;
      FUN_1800a3778(param_1,(longlong)param_2,uVar5,uVar10,uVar4);
      FUN_1800eab60((longlong)(param_2 + 4),uVar4);
      if (!bVar1) {
        uVar4 = uVar3;
        if (param_7 != 0) {
          uVar4 = param_7;
        }
        FUN_1800a3500(param_1,(longlong)param_2,uVar4,CONCAT71((int7)(uVar10 >> 8),cVar11) | 7,uVar3
                      ,1,param_6);
      }
      if (uVar5 != param_7) goto LAB_1800a5ca3;
      puVar7 = param_2 + 4;
    }
    else {
      if (bVar8 != 3) goto LAB_1800a5ca3;
      uVar4 = FUN_1800eaac0((longlong)(param_2 + 4),(uint)bVar6,'\x01');
      uVar5 = FUN_1800eaac0((longlong)(param_2 + 4),(uint)bVar6,'\x01');
      FUN_1800a54c4(param_1,param_2,uVar3,0x55,1,uVar4,param_8);
      uVar9 = 0;
      FUN_1800a54c4(param_1,param_2,uVar3,0,1,uVar5,param_8);
      FUN_1800a3778(param_1,(longlong)param_2,uVar4,
                    CONCAT71((int7)((ulonglong)uVar9 >> 8),cVar11) | 7,uVar4);
      FUN_1800a54c4(param_1,param_2,uVar3,0xff,1,uVar5,param_8);
      uVar9 = 0;
      FUN_1800a54c4(param_1,param_2,uVar3,0xaa,1,uVar3,param_8);
      uVar10 = CONCAT71((int7)((ulonglong)uVar9 >> 8),cVar11) | 7;
      FUN_1800a3778(param_1,(longlong)param_2,uVar3,uVar10,uVar5);
      FUN_1800eab60((longlong)(param_2 + 4),uVar5);
      if ((param_7 == 0) || (param_6 != 1)) {
        bVar1 = false;
        uVar5 = uVar3;
      }
      else {
        bVar1 = true;
        uVar5 = param_7;
      }
      uVar10 = CONCAT71((int7)(uVar10 >> 8),cVar11) | 7;
      FUN_1800a3778(param_1,(longlong)param_2,uVar3,uVar10,uVar3);
      puVar7 = param_2 + 4;
      FUN_1800eab60((longlong)puVar7,uVar4);
      if (!bVar1) {
        uVar4 = uVar3;
        if (param_7 != 0) {
          uVar4 = param_7;
        }
        FUN_1800a3500(param_1,(longlong)param_2,uVar4,CONCAT71((int7)(uVar10 >> 8),cVar11) | 7,uVar3
                      ,1,param_6);
        puVar7 = param_2 + 4;
      }
      if (uVar5 != param_7) goto LAB_1800a5ca3;
    }
    FUN_1800eab60((longlong)puVar7,uVar3);
  }
  uVar2 = param_7;
  if (param_7 != uVar3) {
    FUN_1800eab60((longlong)(param_2 + 4),uVar3);
  }
LAB_1800a5ca3:
  FUN_1800eab60((longlong)(param_2 + 4),param_4);
  return uVar2;
}


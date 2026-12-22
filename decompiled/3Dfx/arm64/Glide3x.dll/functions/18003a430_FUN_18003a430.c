/*
 * FUN_18003a430 at 18003a430
 * char __cdecl FUN_18003a430(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, int * param_5, int * param_6, undefined8 param_7, undefined4 * param_8, uint param_9, undefined8 param_10, uint param_11)
 * Address ranges: 18003a430-18003a633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_18003a430(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                  int *param_5,int *param_6,undefined8 param_7,undefined4 *param_8,uint param_9,
                  undefined8 param_10,uint param_11)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  bool bVar13;
  
  cVar3 = true;
  bVar13 = false;
  if (param_9 == 1) {
    uVar7 = 0;
    piVar8 = param_5;
    piVar9 = param_6;
    uVar10 = param_7;
    puVar11 = param_8;
    pbVar5 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,param_3,param_4);
    uVar6 = FUN_180038118(pbVar5,param_5,param_6,uVar7,piVar8,piVar9,uVar10,puVar11);
    if ((uVar6 & 1) == 0) {
      bVar2 = FUN_18003a398(pbVar5,param_5,param_6,param_7,param_8,piVar9,uVar10,puVar11);
      if (!bVar2) {
        return '\0';
      }
    }
    else {
      iVar1 = *param_5;
      if (iVar1 == -8) {
        if (param_11 < 0x275) {
          cVar3 = false;
          bVar13 = (bool)cVar3;
          goto LAB_18003a538;
        }
      }
      else {
        bVar13 = (bool)cVar3;
        if (iVar1 == 0 || iVar1 == -7) goto LAB_18003a538;
      }
      cVar3 = *param_6 == iVar1 || 0x277 < param_11;
      bVar13 = (bool)cVar3;
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_18003a538:
  uVar12 = 0;
  if ((bool)cVar3 == false) {
    return '\0';
  }
  do {
    uVar4 = (**(code **)(*param_2 + 0x60))(param_2,param_3,param_4);
    if (uVar4 <= uVar12) {
      return cVar3;
    }
    pbVar5 = (byte *)(**(code **)(*param_2 + 0x68))(param_2,param_3,param_4,uVar12);
    uVar4 = FUN_1800632e8(pbVar5,&DAT_180067018);
    if (uVar4 == 0) {
      piVar8 = param_5;
      if (bVar13 != false) {
        return '\0';
      }
LAB_18003a5a4:
      cVar3 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar12,piVar8);
    }
    else {
      uVar4 = FUN_1800632e8(pbVar5,&DAT_18006701c);
      if (uVar4 == 0) {
        piVar8 = param_6;
        if (bVar13 != false) {
          return '\0';
        }
        goto LAB_18003a5a4;
      }
      uVar4 = FUN_1800632e8(pbVar5,(byte *)"refrate");
      if (uVar4 == 0) {
        cVar3 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar12,param_7);
        *param_8 = 1;
      }
    }
    uVar12 = uVar12 + 1;
    if (cVar3 == '\0') {
      return '\0';
    }
  } while( true );
}


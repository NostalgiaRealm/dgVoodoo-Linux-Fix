/*
 * FUN_1800c8ed4 at 1800c8ed4
 * char __fastcall FUN_1800c8ed4(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, int * param_5, int * param_6, undefined8 param_7, undefined4 * param_8, uint param_9, undefined8 param_10, uint param_11)
 * Address ranges: 1800c8ed4-1800c9075
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800c8ed4(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                  int *param_5,int *param_6,undefined8 param_7,undefined4 *param_8,uint param_9,
                  undefined8 param_10,uint param_11)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  
  cVar1 = '\x01';
  cVar6 = '\0';
  if (param_9 == 1) {
    pbVar4 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    uVar5 = FUN_1800d0a74(pbVar4,param_5,param_6);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_1800c8e54(pbVar4,param_5,param_6,param_7,param_8);
      if ((char)uVar5 == '\0') {
        return '\0';
      }
    }
    else {
      iVar3 = *param_5;
      cVar6 = cVar1;
      if (iVar3 == -8) {
        if (param_11 < 0x275) {
          cVar6 = '\0';
          cVar1 = '\0';
          goto LAB_1800c8fb7;
        }
      }
      else if ((iVar3 == 0) || (iVar3 == -7)) goto LAB_1800c8fb7;
      if (*param_6 != iVar3) {
        cVar6 = '\x01';
        cVar1 = '\x01';
        if (param_11 < 0x278) {
          cVar6 = '\0';
          cVar1 = '\0';
        }
      }
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_1800c8fb7:
  uVar7 = 0;
  do {
    if (cVar1 == '\0') {
      return '\0';
    }
    uVar2 = (**(code **)(*param_2 + 0x60))(param_2,param_3,param_4);
    if (uVar2 <= uVar7) {
      return cVar1;
    }
    pbVar4 = (byte *)(**(code **)(*param_2 + 0x68))(param_2,param_3,param_4,uVar7);
    if ((*pbVar4 == 0x68) && (pbVar4[1] == 0)) {
      piVar8 = param_5;
      if (cVar6 != '\0') {
        return '\0';
      }
LAB_1800c8ff8:
      cVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar7,piVar8);
    }
    else {
      if ((*pbVar4 == 0x76) && (pbVar4[1] == 0)) {
        piVar8 = param_6;
        if (cVar6 != '\0') {
          return '\0';
        }
        goto LAB_1800c8ff8;
      }
      iVar3 = FUN_1800fa218(pbVar4,(byte *)"refrate");
      if (iVar3 == 0) {
        cVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar7,param_7);
        *param_8 = 1;
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


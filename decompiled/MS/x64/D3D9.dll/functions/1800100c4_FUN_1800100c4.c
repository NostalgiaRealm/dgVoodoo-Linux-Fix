/*
 * FUN_1800100c4 at 1800100c4
 * undefined __fastcall FUN_1800100c4(uint * param_1, longlong * param_2, undefined8 param_3, char param_4)
 * Address ranges: 1800100c4-1800103af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800100c4(uint *param_1,longlong *param_2,undefined8 param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  short sVar7;
  uint uVar8;
  char cVar9;
  ulonglong uVar10;
  undefined8 local_res8;
  undefined8 local_res18;
  
  plVar6 = param_2;
  local_res18 = param_3;
  FUN_180011b28(param_1,param_2,'\0');
  param_1[0x84] = param_1[0x84] - 1;
  if (param_4 != '\0') {
    cVar9 = '\x01';
    sVar7 = -1;
    uVar1 = FUN_18000ce24((longlong)param_1,plVar6,-1,'\x01');
    local_res8 = uVar1;
    uVar2 = FUN_18000ce24((longlong)param_1,plVar6,sVar7,cVar9);
    local_res18 = uVar2;
    FUN_180001978(param_2,0x890200000210,(uint)uVar1,*param_1 | 0x80000000,
                  param_1[(ulonglong)param_1[0x84] * 8 + 0x34] << 4 | 8,0);
    FUN_180001978(param_2,0x890200000210,(uint)uVar2,*param_1 | 0x80000000,0x44c0,0);
    FUN_180001978(param_2,0x10200000210,((uint)uVar2 & 0xff | 0xffc00200) << 8 | *param_1,
                  (uint)uVar1,0x44ac,0);
    FUN_18000ceb4((longlong)param_1,param_2,(uint *)&local_res18);
    FUN_18000ceb4((longlong)param_1,param_2,(uint *)&local_res8);
  }
  FUN_180001978(param_2,0x28810200012010,0x80000004,-1,0,1);
  iVar4 = (int)param_2[1] - (int)*param_2;
  iVar3 = (-2 - iVar4) + param_1[(ulonglong)param_1[0x84] * 8 + 0x36];
  if (iVar3 + 0x80U < 0x100) {
    uVar10 = 0x750100030000;
  }
  else {
    uVar10 = 0x850100110000;
    if (0xff < iVar3 + 0x80U) {
      iVar3 = (-6 - iVar4) + param_1[(ulonglong)param_1[0x84] * 8 + 0x36];
    }
  }
  FUN_180001978(param_2,uVar10,0xffffffff,-1,0,iVar3);
  uVar5 = param_1[0x84];
  uVar10 = 0;
  if (param_1[(ulonglong)uVar5 * 8 + 0x3a] != 0) {
    do {
      iVar3 = *(int *)(*(longlong *)(param_1 + (ulonglong)uVar5 * 8 + 0x38) + uVar10 * 4);
      uVar8 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar8;
      *(int *)((ulonglong)(iVar3 - 4) + *param_2) = ((int)param_2[1] - iVar3) - (int)*param_2;
      uVar5 = param_1[0x84];
    } while (uVar8 < param_1[(ulonglong)uVar5 * 8 + 0x3a]);
  }
  uVar10 = (ulonglong)uVar5;
  FUN_1800f9cf0(*(LPVOID *)(param_1 + uVar10 * 8 + 0x38));
  (param_1 + uVar10 * 8 + 0x38)[0] = 0;
  (param_1 + uVar10 * 8 + 0x38)[1] = 0;
  (param_1 + uVar10 * 8 + 0x3a)[0] = 0;
  (param_1 + uVar10 * 8 + 0x3a)[1] = 0;
  if (param_4 != '\0') {
    FUN_180001978(param_2,0x28810200012010,*param_1 | 0x80000000,-1,0x44c0,1);
  }
  FUN_180001978(param_2,0x810200012013,4,-1,0,8);
  *(uint *)((ulonglong)(param_1[(ulonglong)param_1[0x84] * 8 + 0x35] - 4) + *param_2) =
       ((int)param_2[1] - param_1[(ulonglong)param_1[0x84] * 8 + 0x35]) - (int)*param_2;
  return;
}


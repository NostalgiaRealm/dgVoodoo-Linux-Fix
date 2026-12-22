/*
 * FUN_18009bda0 at 18009bda0
 * byte __fastcall FUN_18009bda0(longlong * param_1, longlong param_2, int param_3, uint param_4, longlong param_5, int param_6, int * param_7)
 * Address ranges: 18009bda0-18009c07c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18009bda0(longlong *param_1,longlong param_2,int param_3,uint param_4,longlong param_5,
                  int param_6,int *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte extraout_var;
  uint uVar4;
  byte extraout_var_00;
  byte extraout_var_01;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  byte bVar10;
  bool bVar11;
  uint local_res10 [4];
  uint local_res20;
  uint in_stack_ffffffffffffff68;
  longlong local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  
  local_res20 = param_4;
  uVar3 = FUN_18009bd14((longlong)param_1,*(longlong **)(param_2 + 0x14),param_3,param_4);
  if (uVar3 == 0x80004005) {
    return 1;
  }
  uVar9 = (ulonglong)param_4;
  FUN_18009b3b8((longlong)param_1,&local_70,param_3,param_4);
  if ((int)uVar3 < 0) {
    local_78 = 0;
    local_res10[0] = 0;
    iVar5 = FUN_18009ccf4(param_1,param_3,param_4,uVar9,in_stack_ffffffffffffff68,&local_78,
                          local_res10);
    if (iVar5 != 0) {
      return 1;
    }
    uVar3 = param_7[1];
    bVar11 = uVar3 == param_7[3];
    if (uVar3 <= (uint)param_7[3]) {
      iVar5 = *param_7;
      uVar8 = local_60;
      do {
        if (bVar11) {
          uVar8 = param_7[2];
        }
        FUN_1800fa6b0((undefined8 *)
                      ((ulonglong)(uint)(iVar5 * local_6c) + param_5 + (ulonglong)(uVar3 * param_6))
                      ,(undefined8 *)
                       ((ulonglong)(uVar3 * local_res10[0]) + (ulonglong)(uint)(iVar5 * local_6c) +
                       local_78),(ulonglong)((uVar8 - iVar5) * local_6c));
        iVar5 = 0;
        uVar3 = uVar3 + 1;
        bVar11 = uVar3 == param_7[3];
        param_4 = local_res20;
      } while (uVar3 <= (uint)param_7[3]);
    }
    FUN_18009cfa0((longlong)param_1,param_3,param_4);
    return 1;
  }
  (**(code **)*param_1)();
  uVar6 = FUN_180099ac4(param_2,uVar3);
  if ((char)uVar6 == '\0') {
    return 1;
  }
  FUN_180093abc(param_1[0x26],*(ulonglong *)(param_2 + 0x14),(ulonglong)uVar3);
  bVar10 = 1;
  iVar5 = *param_7;
  local_res10[0] = param_7[2];
  uVar4 = param_7[1];
  uVar1 = param_7[3];
  iVar7 = local_64;
  uVar8 = uVar4;
  if (iVar5 != 0) {
    local_50 = 0;
    local_58 = local_68 * iVar5;
    local_44 = 1;
    local_54 = local_64 * uVar4;
    uVar8 = uVar4 + 1;
    uVar2 = local_res10[0];
    if (uVar1 != uVar4) {
      uVar2 = local_60;
    }
    local_4c = uVar2 * local_68;
    local_48 = local_64 * uVar8;
    (**(code **)(**(longlong **)(param_2 + 0x14) + 0x68))
              (*(longlong **)(param_2 + 0x14),
               (ulonglong)(uint)(iVar5 * local_6c) + param_5 + (ulonglong)(uVar4 * param_6),param_6,
               0,uVar3,&local_58);
    bVar10 = extraout_var >> 7 ^ 1;
    iVar7 = local_64;
  }
  if (uVar8 < uVar1) {
    local_58 = 0;
    local_54 = iVar7 * uVar8;
    local_50 = 0;
    local_44 = 1;
    local_4c = local_60 * local_68;
    uVar4 = uVar1;
    if (local_res10[0] == local_60) {
      uVar4 = uVar1 + 1;
    }
    local_48 = uVar4 * iVar7;
    (**(code **)(**(longlong **)(param_2 + 0x14) + 0x68))
              (*(longlong **)(param_2 + 0x14),(ulonglong)(uVar8 * param_6) + param_5,param_6,0,uVar3
               ,&local_58);
    bVar10 = bVar10 & (extraout_var_00 >> 7 ^ 1);
    uVar8 = uVar1;
    if (local_res10[0] != local_60) goto LAB_18009bf53;
    uVar8 = uVar1 + 1;
  }
  if (uVar1 != uVar8) {
    return bVar10;
  }
LAB_18009bf53:
  local_4c = local_68 * local_res10[0];
  local_54 = iVar7 * uVar8;
  local_58 = 0;
  local_50 = 0;
  local_48 = (uVar1 + 1) * iVar7;
  local_44 = 1;
  (**(code **)(**(longlong **)(param_2 + 0x14) + 0x68))
            (*(longlong **)(param_2 + 0x14),(ulonglong)(uVar8 * param_6) + param_5,param_6,0,uVar3,
             &local_58);
  return (extraout_var_01 >> 7 ^ 1) & bVar10;
}


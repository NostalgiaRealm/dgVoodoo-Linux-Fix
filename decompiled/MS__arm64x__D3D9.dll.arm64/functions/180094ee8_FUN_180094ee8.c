/*
 * FUN_180094ee8 at 180094ee8
 * undefined FUN_180094ee8(void)
 * Address ranges: 180094ee8-1800951f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180094ee8(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  longlong param_5,int param_6,int *param_7)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_80;
  int iStack_7c;
  undefined4 local_78;
  int iStack_74;
  int local_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  int local_64;
  int local_60;
  int iStack_5c;
  int local_58;
  
  uVar3 = FUN_180094e30(param_1,*(undefined8 *)(param_2 + 0x14));
  if (uVar3 == 0x80004005) {
    return 1;
  }
  FUN_180094238(param_1,auStack_68,param_3,param_4);
  if ((int)uVar3 < 0) {
    iVar7 = FUN_180095ac8(param_1,param_3,param_4);
    if (iVar7 != 0) {
      return 1;
    }
    uVar3 = param_7[1];
    if (uVar3 <= (uint)param_7[3]) {
      bVar2 = uVar3 == param_7[3];
      iVar7 = *param_7;
      iVar9 = local_58;
      do {
        if (bVar2) {
          iVar9 = param_7[2];
        }
        thunk_FUN_1800013f0(param_5 + (ulonglong)(uint)(iVar7 * local_64) +
                            (ulonglong)(uVar3 * param_6),iVar7 * local_64,(iVar9 - iVar7) * local_64
                           );
        uVar3 = uVar3 + 1;
        iVar7 = 0;
        bVar2 = uVar3 == param_7[3];
      } while (uVar3 <= (uint)param_7[3]);
    }
    FUN_180095d58(param_1,param_3,param_4);
    return 1;
  }
  (**(code **)*param_1)();
  uVar6 = 1;
  if (*(char *)(*(longlong *)(param_2 + 0x24) + (ulonglong)uVar3 * 0x20 + 0xc) == '\0') {
    uVar4 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x40))
                      (*(longlong **)(param_2 + 0x14),uVar3,0,0);
    uVar6 = ~uVar4 >> 0x1f;
    *(byte *)(*(longlong *)(param_2 + 0x24) + (ulonglong)uVar3 * 0x20 + 0xc) =
         (byte)(~uVar4 >> 0x1f);
  }
  if (uVar6 == 0) {
    return 1;
  }
  FUN_18008baa8(param_1[0x26],*(undefined8 *)(param_2 + 0x14),uVar3);
  iVar7 = *param_7;
  uVar6 = param_7[1];
  iVar9 = param_7[2];
  uVar4 = param_7[3];
  if (iVar7 == 0) {
    uVar5 = 1;
  }
  else {
    iStack_7c = iStack_5c * uVar6;
    local_80 = local_60 * iVar7;
    iStack_74 = local_58;
    if (uVar4 == uVar6) {
      iStack_74 = iVar9;
    }
    iStack_74 = iStack_74 * local_60;
    local_78 = 0;
    local_70 = iStack_5c * (uVar6 + 1);
    uStack_6c = 1;
    uVar5 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x68))
                      (*(longlong **)(param_2 + 0x14),
                       param_5 + (ulonglong)(uint)(local_64 * iVar7) + (ulonglong)(uVar6 * param_6),
                       param_6,0,uVar3,&local_80);
    uVar5 = ~uVar5 >> 0x1f;
    uVar6 = uVar6 + 1;
  }
  uVar8 = uVar6;
  if (uVar6 < uVar4) {
    iStack_7c = iStack_5c * uVar6;
    local_80 = 0;
    iStack_74 = local_58 * local_60;
    local_78 = 0;
    uVar8 = uVar4 + 1;
    uVar1 = uVar4;
    if (iVar9 == local_58) {
      uVar1 = uVar4 + 1;
    }
    local_70 = uVar1 * iStack_5c;
    uStack_6c = 1;
    uVar6 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x68))
                      (*(longlong **)(param_2 + 0x14),param_5 + (ulonglong)(uVar6 * param_6),param_6
                       ,0,uVar3,&local_80);
    uVar5 = uVar5 & ~uVar6 >> 0x1f;
    uVar6 = uVar4;
    if (iVar9 != local_58) goto LAB_1800950d4;
  }
  uVar6 = uVar8;
  if (uVar4 != uVar8) {
    return uVar5;
  }
LAB_1800950d4:
  iStack_7c = iStack_5c * uVar6;
  local_80 = 0;
  iStack_74 = local_60 * iVar9;
  local_78 = 0;
  local_70 = iStack_5c + uVar4 * iStack_5c;
  uStack_6c = 1;
  uVar3 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x68))
                    (*(longlong **)(param_2 + 0x14),param_5 + (ulonglong)(uVar6 * param_6),param_6,0
                     ,uVar3,&local_80);
  return uVar5 & ~uVar3 >> 0x1f;
}


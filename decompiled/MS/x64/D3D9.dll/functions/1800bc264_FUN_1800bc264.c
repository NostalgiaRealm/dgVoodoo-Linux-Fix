/*
 * FUN_1800bc264 at 1800bc264
 * ulonglong __fastcall FUN_1800bc264(longlong param_1, uint param_2, uint param_3, int param_4, uint param_5, undefined8 * param_6, longlong param_7)
 * Address ranges: 1800bc264-1800bc5f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bc264(longlong param_1,uint param_2,uint param_3,int param_4,uint param_5,
                       undefined8 *param_6,longlong param_7)

{
  int iVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  BOOL BVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint local_res8;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    bVar3 = false;
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar3 = true;
    BVar4 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar4 == 0) {
      FUN_180004670(0);
    }
  }
  local_res8 = 0;
  uVar6 = FUN_180002ff0(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                        *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_5,param_3,7,
                        param_4,0);
  uVar12 = 0x10;
  uVar11 = uVar6 & 0xffffffff;
  if (((-1 < (int)uVar6) && (uVar11 = 0x8876086c, param_2 != 0)) && (param_6 != (undefined8 *)0x0))
  {
    uVar5 = 2;
    if (param_4 == 0x66) {
      uVar5 = 4;
    }
    if ((uVar5 <= param_2) &&
       (((param_3 & 0x10) == 0 || ((*(byte *)(param_1 + -0x59c0) & 0x40) == 0)))) {
      *param_6 = 0;
      local_res8 = 0;
      uVar11 = 0;
      if ((param_5 == 0) && (uVar11 = 0, *(int *)(param_1 + -0x59d0) == 1)) {
        uVar11 = 0;
        local_res8 = param_2;
        if (*(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) <
            (ulonglong)param_2) {
          uVar11 = 0x8876017c;
        }
      }
    }
  }
  if (param_7 != 0) {
    uVar11 = 0x8876086c;
    goto LAB_1800bc5be;
  }
  if ((int)uVar11 < 0) goto LAB_1800bc5be;
  uVar8 = *(undefined8 *)(param_1 + -0x5998);
  uVar11 = 0x8007000e;
  puVar7 = (undefined8 *)FUN_1800fc3ac(0x90);
  if (puVar7 == (undefined8 *)0x0) goto LAB_1800bc5be;
  puVar7[0x10] = 0;
  puVar7[0x11] = puVar7 + 0xf;
  puVar7[6] = 0;
  puVar7[7] = 0;
  lVar10 = param_1;
  if (param_1 == 0x6838) {
    lVar10 = 0;
  }
  puVar7[8] = lVar10;
  *(undefined4 *)(puVar7 + 9) = 7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *(uint *)(puVar7 + 4) = param_2;
  *(undefined4 *)((longlong)puVar7 + 0x24) = 0;
  *(uint *)(puVar7 + 5) = param_2;
  *(undefined4 *)((longlong)puVar7 + 0x2c) = 0;
  *(uint *)(puVar7 + 10) = param_3;
  *(int *)((longlong)puVar7 + 0x54) = param_4;
  *(uint *)(puVar7 + 0xb) = param_5;
  puVar7[0xd] = uVar8;
  *puVar7 = &PTR_FUN_180105878;
  puVar7[0xc] = 0;
  *(undefined4 *)(puVar7 + 0xe) = 0;
  puVar7[0xf] = &PTR_FUN_180105808;
  uVar8 = FUN_1800143dc((longlong)puVar7);
  if ((char)uVar8 != '\0') {
    iVar1 = *(int *)(param_1 + -0x591c);
    if (*(int *)(param_1 + -0x5920) == iVar1) {
      if (iVar1 != 0) {
        uVar12 = (ulonglong)(uint)(iVar1 * 2);
      }
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar12;
      uVar8 = SUB168(ZEXT816(8) * auVar2,0);
      if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
        uVar8 = 0xffffffffffffffff;
      }
      puVar9 = (undefined8 *)thunk_FUN_1800fc3ac(uVar8);
      uVar8 = 0;
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1800fc5a0(puVar9,*(undefined8 **)(param_1 + -0x5928),
                      (ulonglong)*(uint *)(param_1 + -0x591c) << 3);
        FUN_1800fc3d0(*(LPVOID *)(param_1 + -0x5928));
        *(undefined8 **)(param_1 + -0x5928) = puVar9;
        *(int *)(param_1 + -0x591c) = (int)uVar12;
        goto LAB_1800bc4f3;
      }
    }
    else {
LAB_1800bc4f3:
      *(undefined8 **)
       (*(longlong *)(param_1 + -0x5928) + (ulonglong)*(uint *)(param_1 + -0x5920) * 8) = puVar7;
      *(int *)(param_1 + -0x5920) = *(int *)(param_1 + -0x5920) + 1;
      uVar6 = FUN_1800c060c((longlong)(puVar7 + 0xf),(longlong *)&DAT_1800fe6b0,param_6);
      uVar8 = 0;
      uVar11 = uVar6 & 0xffffffff;
      if (-1 < (int)uVar6) {
        *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) =
             *(longlong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) -
             (ulonglong)local_res8;
        goto LAB_1800bc5be;
      }
      FUN_180008024(param_1 + -0x6838,(longlong)puVar7);
    }
    puVar9 = (undefined8 *)puVar7[0xc];
    if (puVar9 != (undefined8 *)0x0) {
      (**(code **)*puVar9)(puVar9,1);
      uVar8 = 0;
    }
    puVar7[0xc] = uVar8;
    if (puVar7[1] != 0) {
      FUN_1800fc4b4(*(LPVOID *)(puVar7[1] + -8));
      uVar8 = 0;
    }
    puVar7[1] = uVar8;
  }
  puVar7[0xf] = &PTR_FUN_180105808;
  *puVar7 = &PTR_LAB_180102660;
  FUN_1800149ec(puVar7 + 6);
  FUN_1800fc3d0(puVar7);
LAB_1800bc5be:
  if (bVar3) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return uVar11;
}


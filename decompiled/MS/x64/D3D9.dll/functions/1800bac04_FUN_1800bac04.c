/*
 * FUN_1800bac04 at 1800bac04
 * ulonglong __fastcall FUN_1800bac04(longlong param_1, uint param_2, uint param_3, int param_4, uint param_5, undefined8 * param_6, longlong param_7)
 * Address ranges: 1800bac04-1800baf78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bac04(longlong param_1,uint param_2,uint param_3,int param_4,uint param_5,
                       undefined8 *param_6,longlong param_7)

{
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  BOOL BVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint local_res20;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar3 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar3 = true;
    BVar4 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar4 == 0) {
      FUN_1800045fc(0);
    }
  }
  local_res20 = 0;
  uVar6 = FUN_180002f78(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                        *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_5,param_3,7,
                        param_4,0);
  uVar10 = uVar6 & 0xffffffff;
  if (((-1 < (int)uVar6) && (uVar10 = 0x8876086c, param_2 != 0)) && (param_6 != (undefined8 *)0x0))
  {
    uVar5 = 2;
    if (param_4 == 0x66) {
      uVar5 = 4;
    }
    if ((uVar5 <= param_2) &&
       (((param_3 & 0x10) == 0 || ((*(byte *)(param_1 + -0x59c0) & 0x40) == 0)))) {
      *param_6 = 0;
      local_res20 = 0;
      uVar10 = 0;
      if ((param_5 == 0) && (uVar10 = 0, *(int *)(param_1 + -0x59d0) == 1)) {
        uVar10 = 0;
        local_res20 = param_2;
        if (*(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <
            (ulonglong)param_2) {
          uVar10 = 0x8876017c;
        }
      }
    }
  }
  if (param_7 != 0) {
    uVar10 = 0x8876086c;
    goto LAB_1800baf47;
  }
  if ((int)uVar10 < 0) goto LAB_1800baf47;
  uVar8 = *(undefined8 *)(param_1 + -0x5998);
  uVar10 = 0x8007000e;
  puVar7 = (undefined8 *)FUN_1800f9ccc(0x90);
  if (puVar7 == (undefined8 *)0x0) goto LAB_1800baf47;
  puVar1 = puVar7 + 0xf;
  *(int *)((longlong)puVar7 + 0x54) = param_4;
  puVar7[0x11] = puVar1;
  puVar7[0x10] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  puVar7[8] = param_1;
  *(undefined4 *)(puVar7 + 9) = 7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *(uint *)(puVar7 + 4) = param_2;
  *(undefined4 *)((longlong)puVar7 + 0x24) = 0;
  *(uint *)(puVar7 + 5) = param_2;
  *(undefined4 *)((longlong)puVar7 + 0x2c) = 0;
  *(uint *)(puVar7 + 10) = param_3;
  *(uint *)(puVar7 + 0xb) = param_5;
  puVar7[0xd] = uVar8;
  *puVar7 = &PTR_FUN_180102cd8;
  puVar7[0xc] = 0;
  *(undefined4 *)(puVar7 + 0xe) = 0;
  *puVar1 = &PTR_FUN_180102c68;
  uVar8 = FUN_1800142c8((longlong)puVar7);
  if ((char)uVar8 != '\0') {
    iVar2 = *(int *)(param_1 + -0x591c);
    if (*(int *)(param_1 + -0x5920) == iVar2) {
      uVar6 = 0x10;
      if (iVar2 != 0) {
        uVar6 = (ulonglong)(uint)(iVar2 * 2);
      }
      puVar9 = (undefined8 *)thunk_FUN_1800f9ccc(uVar6 * 8);
      uVar8 = 0;
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar9,*(undefined8 **)(param_1 + -0x5928),
                      (ulonglong)*(uint *)(param_1 + -0x591c) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + -0x5928));
        *(undefined8 **)(param_1 + -0x5928) = puVar9;
        *(int *)(param_1 + -0x591c) = (int)uVar6;
        goto LAB_1800bae7e;
      }
    }
    else {
LAB_1800bae7e:
      *(undefined8 **)
       (*(longlong *)(param_1 + -0x5928) + (ulonglong)*(uint *)(param_1 + -0x5920) * 8) = puVar7;
      *(int *)(param_1 + -0x5920) = *(int *)(param_1 + -0x5920) + 1;
      uVar6 = FUN_1800beb38((longlong)puVar1,(longlong *)&DAT_1800fb6c0,param_6);
      uVar8 = 0;
      uVar10 = uVar6 & 0xffffffff;
      if (-1 < (int)uVar6) {
        *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) =
             *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) -
             (ulonglong)local_res20;
        goto LAB_1800baf47;
      }
      FUN_180007fac(param_1 + -0x6838,(longlong)puVar7);
    }
    puVar9 = (undefined8 *)puVar7[0xc];
    if (puVar9 != (undefined8 *)0x0) {
      (**(code **)*puVar9)(puVar9,1);
      uVar8 = 0;
    }
    puVar7[0xc] = uVar8;
    if (puVar7[1] != 0) {
      FUN_1800f9dd4(*(LPVOID *)(puVar7[1] + -8));
      uVar8 = 0;
    }
    puVar7[1] = uVar8;
  }
  *puVar1 = &PTR_FUN_180102c68;
  *puVar7 = &PTR_LAB_1800ffa80;
  FUN_1800148bc(puVar7 + 6);
  FUN_1800f9cf0(puVar7);
LAB_1800baf47:
  if (bVar3) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar10;
}


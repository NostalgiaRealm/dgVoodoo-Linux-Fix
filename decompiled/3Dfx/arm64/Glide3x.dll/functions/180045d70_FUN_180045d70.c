/*
 * FUN_180045d70 at 180045d70
 * uint __cdecl FUN_180045d70(longlong * param_1, ulonglong * param_2)
 * Address ranges: 180045d70-1800460b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180045d70(longlong *param_1,ulonglong *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  uint uVar4;
  uint uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong local_80;
  undefined4 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  
  uVar16 = param_2[1];
  uVar15 = *param_2;
  uStack_58 = param_2[3];
  uVar12 = param_2[2];
  uVar13 = 0;
  uStack_60._4_4_ = (int)(uVar12 >> 0x20);
  uStack_68._0_4_ = (uint)uVar16;
  uStack_68._4_4_ = (uint)(uVar16 >> 0x20);
  local_70._4_4_ = (uint)(uVar15 >> 0x20);
  uVar8 = *(uint *)((longlong)param_1 + 0x24);
  uVar7 = ((ulonglong)
           (local_70._4_4_ |
           ((uint)uStack_68 |
           (uStack_68._4_4_ | (uStack_60._4_4_ - 1U | ((int)uStack_58 + -1) * 0x10) << 3) << 3) << 3
           ) & 0xffffff) << 8 | uVar15 & 0xffffffff;
  uVar5 = 0;
  local_70 = uVar15;
  uStack_68 = uVar16;
  uStack_60 = uVar12;
  if (uVar8 == 0) {
LAB_180045e2c:
    FUN_180046c70(param_1 + 3,(uint)uVar13,uVar7,param_2);
  }
  else {
    uVar9 = uVar8;
    do {
      uVar10 = uVar9 + uVar5 >> 1;
      uVar13 = (ulonglong)uVar10;
      uVar12 = *(ulonglong *)(param_1[3] + uVar13 * 0x48);
      if (uVar12 <= uVar7) {
        if (uVar7 <= uVar12) break;
        uVar5 = uVar10 + 1;
        uVar13 = (ulonglong)uVar5;
        uVar10 = uVar9;
      }
      uVar9 = uVar10;
    } while (uVar9 != uVar5);
    if (((uint)uVar13 == uVar8) || (*(ulonglong *)(param_1[3] + uVar13 * 0x48) != uVar7))
    goto LAB_180045e2c;
  }
  plVar6 = (longlong *)(param_1[3] + uVar13 * 0x48 + 0x40);
  if (plVar6 == (longlong *)0x0) {
    return 0xffffffff;
  }
  lVar11 = *plVar6;
  uVar7 = 0;
  uVar13 = 0xffffffff;
  do {
    piVar1 = (int *)(lVar11 + uVar7 * 0x24);
    uVar5 = (uint)uVar7;
    if (piVar1[7] == -1) {
      uVar8 = uVar5;
      if ((uint)uVar13 != 0xffffffff) {
        uVar8 = (uint)uVar13;
      }
      uVar13 = (ulonglong)uVar8;
    }
    else if (((((int)param_2[2] == *piVar1) && (*(int *)((longlong)param_2 + 0x1c) == piVar1[1])) &&
             (*(int *)((longlong)param_2 + 0x24) == piVar1[3])) && ((int)param_2[6] == piVar1[5]))
    goto LAB_180045edc;
    uVar7 = (ulonglong)(uVar5 + 1);
  } while (uVar5 + 1 < 0x14);
  if (uVar5 != 0x13) {
LAB_180045edc:
    lVar11 = lVar11 + uVar7 * 0x24;
    *(undefined1 *)(lVar11 + 0x20) = 1;
    return *(uint *)(lVar11 + 0x1c);
  }
  if ((int)uVar13 == -1) {
    uVar13 = 0;
    while (*(char *)(lVar11 + 0x20 + uVar13 * 0x24) != '\0') {
      uVar5 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar5;
      if (0x13 < uVar5) {
        return 0xffffffff;
      }
    }
  }
  puVar2 = (undefined4 *)(lVar11 + (longlong)(int)uVar13 * 0x24);
  *puVar2 = (int)param_2[2];
  puVar2[1] = *(undefined4 *)((longlong)param_2 + 0x1c);
  puVar2[2] = (int)param_2[4];
  puVar2[3] = *(undefined4 *)((longlong)param_2 + 0x24);
  puVar2[4] = (int)param_2[5];
  uVar5 = puVar2[7];
  puVar2[5] = (int)param_2[6];
  puVar2[6] = *(undefined4 *)((longlong)param_2 + 0x2c);
  if (uVar5 != 0xffffffff) {
    lVar11 = param_1[5];
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
    FUN_18004bbd8(lVar11,uVar5,1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
    FUN_180046b28((longlong)param_1,puVar2 + 7);
  }
  uVar5 = FUN_18004bd18(param_1[5],1);
  puVar2[7] = uVar5;
  if (uVar5 != 0xffffffff) {
    lVar11 = param_1[5];
    lVar14 = *(longlong *)(lVar11 + 8);
    uVar8 = *(uint *)(lVar11 + 0x10);
    FUN_18004c660(lVar11,&local_80,uVar5,0);
    plVar6 = *(longlong **)(lVar14 + (ulonglong)uVar8 * 0x20);
    (**(code **)(*plVar6 + 0xb0))(plVar6,param_2,local_80);
    uVar9 = *(uint *)(param_1 + 2);
    uVar13 = (ulonglong)(uint)puVar2[7];
    uVar8 = 0;
    uVar7 = 0;
    if (uVar9 != 0) {
      uVar10 = uVar9;
      do {
        uVar4 = uVar10 + uVar8 >> 1;
        uVar7 = (ulonglong)uVar4;
        uVar12 = *(ulonglong *)(param_1[1] + uVar7 * 0x18);
        if (uVar12 <= uVar13) {
          if (uVar13 <= uVar12) break;
          uVar8 = uVar4 + 1;
          uVar7 = (ulonglong)uVar8;
          uVar4 = uVar10;
        }
        uVar10 = uVar4;
      } while (uVar10 != uVar8);
      if (((uint)uVar7 != uVar9) &&
         (puVar3 = (ulonglong *)(param_1[1] + uVar7 * 0x18), *puVar3 == uVar13)) {
        puVar3[2] = (ulonglong)puVar2;
        goto LAB_180046098;
      }
    }
    local_78 = puVar2;
    FUN_180046e08(param_1,(uint)uVar7,uVar13,puVar2 + 7,&local_78);
  }
LAB_180046098:
  *(undefined1 *)(puVar2 + 8) = 1;
  return uVar5;
}


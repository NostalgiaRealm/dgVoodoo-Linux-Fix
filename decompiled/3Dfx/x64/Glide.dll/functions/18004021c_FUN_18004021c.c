/*
 * FUN_18004021c at 18004021c
 * uint __fastcall FUN_18004021c(longlong * param_1, uint * param_2)
 * Address ranges: 18004021c-1800404af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18004021c(longlong *param_1,uint *param_2)

{
  uint *puVar1;
  longlong *plVar2;
  uint *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong local_res8;
  uint *local_res10;
  ulonglong uVar11;
  
  plVar2 = param_1 + 3;
  uVar14 = 0;
  uVar10 = 0;
  uVar7 = (ulonglong)
          ((((((param_2[6] - 1) * 0x10 | param_2[5] - 1) << 3 | param_2[3]) << 3 | param_2[2]) << 3
           | param_2[1]) << 8 | *param_2);
  uVar6 = *(uint *)((longlong)param_1 + 0x24);
  if (uVar6 == 0) {
LAB_1800402b8:
    FUN_1800412c0(plVar2,(uint)uVar10,uVar7,(undefined8 *)param_2);
  }
  else {
    uVar11 = (ulonglong)uVar6;
    do {
      uVar12 = (int)uVar11 + uVar14 >> 1;
      uVar10 = (ulonglong)uVar12;
      uVar4 = *(ulonglong *)(*plVar2 + uVar10 * 0x48);
      uVar13 = uVar10;
      if (uVar4 <= uVar7) {
        if (uVar7 <= uVar4) break;
        uVar14 = uVar12 + 1;
        uVar10 = uVar11;
        uVar13 = (ulonglong)uVar14;
      }
      uVar12 = (uint)uVar10;
      uVar11 = uVar10;
      uVar10 = uVar13;
    } while (uVar12 != uVar14);
    if (((uint)uVar10 == uVar6) || (*(ulonglong *)(*plVar2 + uVar10 * 0x48) != uVar7))
    goto LAB_1800402b8;
  }
  plVar2 = (longlong *)(*plVar2 + (uVar10 * 9 + 8) * 8);
  if (plVar2 == (longlong *)0x0) {
    return 0xffffffff;
  }
  lVar8 = *plVar2;
  uVar10 = 0xffffffff;
  uVar7 = 0;
  do {
    if (*(int *)(lVar8 + 0x1c + uVar7 * 0x24) == -1) {
      if ((int)uVar10 == -1) {
        uVar10 = uVar7;
      }
    }
    else if ((((param_2[4] == *(uint *)(lVar8 + uVar7 * 0x24)) &&
              (param_2[7] == *(uint *)(lVar8 + 4 + uVar7 * 0x24))) &&
             (param_2[9] == *(uint *)(lVar8 + 0xc + uVar7 * 0x24))) &&
            (param_2[0xc] == *(uint *)(lVar8 + 0x14 + uVar7 * 0x24))) goto LAB_18004032d;
    uVar6 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar6;
  } while (uVar6 < 0x14);
  if (uVar6 != 0x14) {
LAB_18004032d:
    *(undefined1 *)(lVar8 + 0x20 + uVar7 * 0x24) = 1;
    return *(uint *)(lVar8 + 0x1c + uVar7 * 0x24);
  }
  if ((int)uVar10 == -1) {
    uVar10 = 0;
    while (*(char *)(lVar8 + 0x20 + uVar10 * 0x24) != '\0') {
      uVar6 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar6;
      if (0x13 < uVar6) {
        return 0xffffffff;
      }
    }
  }
  puVar3 = (uint *)(lVar8 + (longlong)(int)uVar10 * 0x24);
  lVar8 = 0;
  *puVar3 = param_2[4];
  do {
    puVar3[lVar8 + 1] = param_2[lVar8 + 7];
    lVar8 = lVar8 + 1;
  } while (lVar8 != 4);
  puVar1 = puVar3 + 7;
  uVar6 = *puVar1;
  puVar3[5] = param_2[0xc];
  puVar3[6] = param_2[0xb];
  if (uVar6 != 0xffffffff) {
    lVar8 = param_1[5];
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x28));
    FUN_1800458dc(lVar8,uVar6,1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x28));
    FUN_180041054((longlong)param_1,puVar1);
  }
  uVar6 = FUN_180045b34(param_1[5],1);
  *puVar1 = uVar6;
  if (uVar6 != 0xffffffff) {
    lVar8 = param_1[5];
    lVar5 = *(longlong *)(lVar8 + 8);
    uVar14 = *(uint *)(lVar8 + 0x10);
    FUN_180046134(lVar8,&local_res8,uVar6,0);
    plVar2 = *(longlong **)((ulonglong)uVar14 * 0x20 + lVar5);
    (**(code **)(*plVar2 + 0xb0))(plVar2,param_2,local_res8);
    uVar14 = *(uint *)(param_1 + 2);
    uVar15 = 0;
    uVar10 = (ulonglong)*puVar1;
    uVar12 = 0;
    if (uVar14 != 0) {
      lVar8 = param_1[1];
      uVar12 = uVar14;
      do {
        uVar9 = uVar12 + uVar15 >> 1;
        uVar11 = (ulonglong)uVar9;
        uVar7 = *(ulonglong *)(lVar8 + uVar11 * 0x18);
        if (uVar7 <= uVar10) {
          if (uVar10 <= uVar7) break;
          uVar15 = uVar9 + 1;
          uVar11 = (ulonglong)uVar15;
          uVar9 = uVar12;
        }
        uVar12 = uVar9;
      } while (uVar12 != uVar15);
      uVar12 = (uint)uVar11;
      if ((uVar12 != uVar14) && (*(ulonglong *)(lVar8 + uVar11 * 0x18) == uVar10)) {
        *(uint **)(lVar8 + 0x10 + uVar11 * 0x18) = puVar3;
        goto LAB_180040491;
      }
    }
    local_res10 = puVar3;
    FUN_18004145c(param_1,uVar12,uVar10,puVar1,&local_res10);
  }
LAB_180040491:
  *(undefined1 *)(puVar3 + 8) = 1;
  return uVar6;
}


/*
 * FUN_180059360 at 180059360
 * bool __cdecl FUN_180059360(longlong * param_1, uint param_2, longlong * param_3)
 * Address ranges: 180059360-18005961f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180059360(longlong *param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulonglong *puVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  if (*(uint *)(param_1 + 9) == 0) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = (float)((double)*(uint *)(param_1 + 10) / (double)*(uint *)(param_1 + 9));
  }
  iVar4 = 3;
  if (0.9 <= fVar15) {
    iVar4 = -1;
  }
  FUN_1800590b8((longlong)param_1,iVar4,param_2,param_3);
  if (param_3[1] == 0) {
    uVar10 = 0;
    if ((int)param_1[0xd] != 0) {
      if ((int)param_1[0xd] == 0) goto LAB_180059464;
      do {
        lVar7 = param_1[0xc] + uVar10 * 0x48;
        if ((lVar7 != -8) && ((ulonglong)param_2 <= *(ulonglong *)(lVar7 + 0x20))) {
          iVar4 = FUN_180058d38((longlong)param_1,lVar7 + 0x10,param_2);
          if (iVar4 == -1) {
            FUN_1800590b8((longlong)param_1,-1,0,(longlong *)0x0);
            iVar4 = FUN_180058d38((longlong)param_1,lVar7 + 0x10,param_2);
            if (iVar4 == -1) goto LAB_180059464;
          }
          FUN_1800592f0((longlong)param_1,param_3,(longlong *)(lVar7 + 0x10),iVar4);
          break;
        }
LAB_180059464:
        uVar6 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(param_1 + 0xd));
    }
    if (param_3[1] == 0) {
      FUN_1800590b8((longlong)param_1,-1,0,(longlong *)0x0);
      do {
        puVar5 = FUN_1800589a0(param_1,param_2);
        if (puVar5 != (ulonglong *)0x0) {
          iVar4 = FUN_180058d38((longlong)param_1,(longlong)puVar5,param_2);
          if (iVar4 != -1) {
            FUN_1800592f0((longlong)param_1,param_3,(longlong *)puVar5,iVar4);
          }
          break;
        }
        uVar6 = *(uint *)(param_1 + 0xd);
        if (uVar6 == 0) break;
        bVar3 = false;
        uVar1 = uVar6;
        do {
          uVar2 = uVar1 - 1;
          if (uVar2 < uVar6) {
            lVar7 = param_1[0xc] + (ulonglong)uVar2 * 0x48;
            puVar5 = (ulonglong *)(lVar7 + 0x10);
            piVar9 = (int *)(lVar7 + 0x40);
            puVar8 = (undefined8 *)(lVar7 + 0x20);
            puVar12 = (undefined8 *)(lVar7 + 0x28);
            puVar11 = (undefined8 *)(lVar7 + 0x30);
          }
          else {
            puVar5 = (ulonglong *)&DAT_00000008;
            piVar9 = (int *)&DAT_00000038;
            puVar8 = (undefined8 *)&DAT_00000018;
            puVar12 = (undefined8 *)&DAT_00000020;
            puVar11 = (undefined8 *)&DAT_00000028;
          }
          if (*piVar9 == 0) {
            *(int *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) - (int)*puVar8;
            FUN_180045128((longlong *)param_1[7],*puVar5,1);
            (**(code **)(*(longlong *)*puVar5 + 0x10))();
            thunk_FUN_180060520((LPVOID)*puVar12);
            thunk_FUN_180060520((LPVOID)*puVar11);
            while( true ) {
              uVar10 = (ulonglong)uVar1;
              if (*(uint *)(param_1 + 0xd) <= uVar1) break;
              puVar8 = (undefined8 *)(param_1[0xc] + (ulonglong)(uVar1 - 1) * 0x48);
              uVar1 = uVar1 + 1;
              puVar12 = (undefined8 *)(param_1[0xc] + uVar10 * 0x48);
              uVar16 = *puVar12;
              uVar14 = puVar12[3];
              uVar13 = puVar12[2];
              puVar8[1] = puVar12[1];
              *puVar8 = uVar16;
              puVar8[3] = uVar14;
              puVar8[2] = uVar13;
              uVar16 = puVar12[4];
              uVar14 = puVar12[7];
              uVar13 = puVar12[6];
              puVar8[5] = puVar12[5];
              puVar8[4] = uVar16;
              puVar8[7] = uVar14;
              puVar8[6] = uVar13;
              puVar8[8] = puVar12[8];
            }
            uVar6 = *(uint *)(param_1 + 0xd) - 1;
            *(uint *)(param_1 + 0xd) = uVar6;
            bVar3 = true;
          }
          uVar1 = uVar2;
        } while (uVar2 != 0);
      } while (bVar3);
    }
  }
  lVar7 = param_3[1];
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  return lVar7 != 0;
}


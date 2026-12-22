/*
 * FUN_180045128 at 180045128
 * char __cdecl FUN_180045128(longlong * param_1, ulonglong param_2, ulonglong param_3)
 * Address ranges: 180045128-1800453af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180045128(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  LPVOID pvVar12;
  longlong *plVar13;
  ulonglong *puVar14;
  longlong *plVar15;
  undefined8 uVar16;
  ulonglong local_60 [2];
  
  cVar9 = '\x01';
  local_60[0] = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  uVar10 = *(uint *)((longlong)param_1 + 0xc);
  uVar11 = 0;
  if (uVar10 != 0) {
    uVar7 = uVar10;
    do {
      uVar4 = uVar7 + uVar11 >> 1;
      uVar6 = (ulonglong)uVar4;
      uVar8 = *(ulonglong *)(*param_1 + uVar6 * 0x18);
      if (uVar8 <= param_2) {
        if (param_2 <= uVar8) break;
        uVar11 = uVar4 + 1;
        uVar6 = (ulonglong)uVar11;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar11);
    if ((((uint)uVar6 != uVar10) && (*(ulonglong *)(*param_1 + uVar6 * 0x18) == param_2)) &&
       (lVar5 = FUN_180045bc8(param_1,local_60), lVar5 != 0)) {
      cVar9 = '\x01';
      if ((param_3 & 1) != 0) {
        uVar11 = *(uint *)(lVar5 + 0x18);
        uVar10 = 1;
        uVar6 = 0;
        if (uVar11 != 0) {
          do {
            if ((uint)uVar6 < *(uint *)(lVar5 + 0x18)) {
              lVar1 = *(longlong *)(lVar5 + 0x10) + uVar6 * 0x30;
              plVar13 = (longlong *)(lVar1 + 0x10);
              puVar14 = (ulonglong *)(lVar1 + 0x28);
              plVar15 = (longlong *)(lVar1 + 0x18);
            }
            else {
              plVar13 = (longlong *)&DAT_00000008;
              puVar14 = (ulonglong *)&DAT_00000020;
              plVar15 = (longlong *)0x10;
            }
            uVar10 = 1;
            uVar8 = (**(code **)(**(longlong **)(*plVar13 + 0x18) + 0x40))();
            if (uVar8 < *puVar14) {
              if (*plVar15 != -1) {
                uVar8 = FUN_18004a160(*plVar15 + 8,0);
                uVar10 = (uint)uVar8 & 0xff;
                if ((uVar8 & 0xff) == 0) goto LAB_18004529c;
              }
              plVar15 = *(longlong **)(*plVar13 + 0x18);
              (**(code **)(*plVar15 + 0x48))(plVar15,*puVar14,*(undefined8 *)(*plVar13 + 0x20));
              WaitForSingleObject(*(HANDLE *)(*plVar13 + 0x20),0xffffffff);
            }
LAB_18004529c:
            uVar7 = (uint)uVar6 + 1;
            uVar6 = (ulonglong)uVar7;
          } while (uVar7 < uVar11);
        }
        cVar9 = (char)uVar10;
        if (uVar10 == 0) goto LAB_180045380;
      }
      uVar10 = *(uint *)((longlong)param_1 + 0xc);
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar7 = uVar10;
        do {
          uVar4 = uVar7 + uVar11 >> 1;
          uVar8 = (ulonglong)uVar4;
          uVar6 = *(ulonglong *)(*param_1 + uVar8 * 0x18);
          if (uVar6 <= param_2) {
            if (param_2 <= uVar6) break;
            uVar11 = uVar4 + 1;
            uVar8 = (ulonglong)uVar11;
            uVar4 = uVar7;
          }
          uVar7 = uVar4;
        } while (uVar7 != uVar11);
        uVar11 = (uint)uVar8;
        if ((uVar11 != uVar10) &&
           (puVar14 = (ulonglong *)(*param_1 + uVar8 * 0x18), *puVar14 == param_2)) {
          pvVar12 = (LPVOID)puVar14[2];
          if (pvVar12 != (LPVOID)0x0) {
            thunk_FUN_180060520(*(LPVOID *)((longlong)pvVar12 + 8));
            *(undefined8 *)((longlong)pvVar12 + 8) = 0;
            *(undefined8 *)((longlong)pvVar12 + 0x10) = 0;
            *(undefined8 *)((longlong)pvVar12 + 0x18) = 0;
            FUN_180060520(pvVar12);
          }
          while( true ) {
            uVar10 = uVar11 + 1;
            if (*(uint *)((longlong)param_1 + 0xc) <= uVar10) break;
            puVar2 = (undefined8 *)(*param_1 + (ulonglong)uVar11 * 0x18);
            puVar3 = (undefined8 *)(*param_1 + (ulonglong)uVar10 * 0x18);
            uVar16 = *puVar3;
            puVar2[1] = puVar3[1];
            *puVar2 = uVar16;
            puVar2[2] = puVar3[2];
            uVar11 = uVar10;
          }
          *(uint *)((longlong)param_1 + 0xc) = *(uint *)((longlong)param_1 + 0xc) - 1;
        }
      }
    }
  }
LAB_180045380:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return cVar9;
}


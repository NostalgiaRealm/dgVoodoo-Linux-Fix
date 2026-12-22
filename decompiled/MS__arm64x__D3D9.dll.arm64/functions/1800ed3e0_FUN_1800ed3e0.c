/*
 * FUN_1800ed3e0 at 1800ed3e0
 * undefined FUN_1800ed3e0(void)
 * Address ranges: 1800ed3e0-1800ed80b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800ed3e0(longlong *param_1,ulonglong param_2,uint param_3,undefined4 param_4,ulonglong param_5,
             ulonglong param_6,undefined4 param_7,ulonglong param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  longlong *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint local_80 [2];
  ulonglong local_78 [3];
  uint local_60;
  undefined4 uStack_5c;
  ulonglong uStack_58;
  
  uVar7 = (ulonglong)param_3;
  local_80[0] = param_3;
  local_78[0] = param_2;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 5);
  uVar15 = 0;
  if ((char)param_1[10] == '\0') {
    uVar3 = *(uint *)((longlong)param_1 + 0xc);
    uVar10 = 0;
    if (uVar3 == 0) goto LAB_1800ed7dc;
    uVar12 = uVar3;
    do {
      uVar4 = uVar12 + uVar10 >> 1;
      uVar9 = (ulonglong)uVar4;
      uVar14 = *(ulonglong *)(*param_1 + uVar9 * 0x18);
      if (uVar14 <= param_2) {
        if (param_2 <= uVar14) break;
        uVar10 = uVar4 + 1;
        uVar9 = (ulonglong)uVar10;
        uVar4 = uVar12;
      }
      uVar12 = uVar4;
    } while (uVar12 != uVar10);
    if (((uint)uVar9 == uVar3) || (*(ulonglong *)(*param_1 + uVar9 * 0x18) != param_2))
    goto LAB_1800ed7dc;
  }
  puVar5 = (undefined4 *)FUN_1800ee150(param_1,local_78);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = param_4;
    puVar6 = (ulonglong *)FUN_1800ee328(puVar5 + 2,local_80);
    if (puVar6 == (ulonglong *)0x0) {
      local_80[0] = 0xffffffff;
      puVar6 = (ulonglong *)FUN_1800ee328(puVar5 + 2,local_80);
      if (puVar6 != (ulonglong *)0x0) {
        uVar15 = *(undefined4 *)((longlong)puVar6 + 0x14);
        uVar9 = (**(code **)(**(longlong **)(*puVar6 + 0x18) + 0x40))();
        if (uVar9 < puVar6[3]) {
          uVar9 = puVar6[1];
          if (param_5 == *puVar6) {
            if (param_6 == uVar9) {
              uVar15 = *(undefined4 *)((longlong)puVar6 + 0x14);
            }
            else if (uVar9 != 0xffffffffffffffff) {
              FUN_1800e4308(uVar9 + 8,0);
            }
          }
          else {
            if (uVar9 != 0xffffffffffffffff) {
              FUN_1800e4308(uVar9 + 8,0);
            }
            if (param_6 != 0xffffffffffffffff) {
              FUN_1800e4308(param_6 + 8,0);
            }
            (**(code **)(**(longlong **)(param_5 + 0x10) + 0x78))
                      (*(longlong **)(param_5 + 0x10),*(undefined8 *)(*puVar6 + 0x18),puVar6[3]);
          }
        }
      }
      uVar3 = puVar5[6];
      uVar10 = 0;
      uVar9 = 0;
      if (uVar3 != 0) {
        uVar12 = uVar3;
        do {
          uVar4 = uVar12 + uVar10 >> 1;
          uVar9 = (ulonglong)uVar4;
          uVar14 = *(ulonglong *)(*(longlong *)(puVar5 + 4) + uVar9 * 0x30);
          if (uVar14 <= uVar7) {
            if (uVar7 <= uVar14) break;
            uVar10 = uVar4 + 1;
            uVar9 = (ulonglong)uVar10;
            uVar4 = uVar12;
          }
          uVar12 = uVar4;
        } while (uVar12 != uVar10);
      }
      local_60 = param_3;
      uStack_5c = param_7;
      uStack_58 = param_8;
      if (((uint)uVar9 == uVar3) ||
         (puVar6 = (ulonglong *)(*(longlong *)(puVar5 + 4) + uVar9 * 0x30), *puVar6 != uVar7)) {
        plVar16 = (longlong *)(puVar5 + 4);
        uVar10 = puVar5[7];
        if (uVar10 == uVar3) {
          local_80[0] = 0x10;
          if (uVar10 != 0) {
            local_80[0] = uVar10 << 1;
          }
          lVar8 = thunk_FUN_1800ffaf8((ulonglong)local_80[0] * 0x30);
          if (lVar8 != 0) {
            uVar14 = 0;
            if (puVar5[6] != 0) {
              do {
                uVar10 = (int)uVar14 + 1;
                puVar1 = (undefined8 *)(*(longlong *)(puVar5 + 4) + uVar14 * 0x30);
                puVar2 = (undefined8 *)(lVar8 + uVar14 * 0x30);
                uVar19 = *puVar1;
                uVar18 = puVar1[3];
                uVar17 = puVar1[2];
                puVar2[1] = puVar1[1];
                *puVar2 = uVar19;
                puVar2[3] = uVar18;
                puVar2[2] = uVar17;
                uVar17 = puVar1[4];
                puVar2[5] = puVar1[5];
                puVar2[4] = uVar17;
                uVar14 = (ulonglong)uVar10;
              } while (uVar10 < (uint)puVar5[6]);
            }
            thunk_FUN_1800ffb38(*(undefined8 *)(puVar5 + 2));
            *(longlong *)(puVar5 + 2) = lVar8;
            *plVar16 = lVar8;
            puVar5[7] = local_80[0];
          }
        }
        uVar14 = (ulonglong)(uint)puVar5[6];
        if (puVar5[7] != puVar5[6]) {
          while ((uint)uVar9 < (uint)uVar14) {
            uVar13 = (ulonglong)((uint)uVar14 - 1);
            puVar1 = (undefined8 *)(*plVar16 + uVar14 * 0x30);
            puVar2 = (undefined8 *)(*plVar16 + uVar13 * 0x30);
            uVar19 = *puVar2;
            uVar18 = puVar2[3];
            uVar17 = puVar2[2];
            puVar1[1] = puVar2[1];
            *puVar1 = uVar19;
            puVar1[3] = uVar18;
            puVar1[2] = uVar17;
            uVar17 = puVar2[4];
            puVar1[5] = puVar2[5];
            puVar1[4] = uVar17;
            uVar14 = uVar13;
          }
          puVar5[6] = puVar5[6] + 1;
          lVar11 = uVar9 * 0x30;
          *(uint *)(lVar11 + *plVar16 + 8) = param_3;
          lVar8 = lVar11 + *plVar16;
          *(ulonglong *)(lVar8 + 0x18) = param_6;
          *(ulonglong *)(lVar8 + 0x10) = param_5;
          *(ulonglong *)(lVar8 + 0x28) = uStack_58;
          *(ulonglong *)(lVar8 + 0x20) = CONCAT44(uStack_5c,local_60);
          *(ulonglong *)(*plVar16 + lVar11) = uVar7;
        }
      }
      else {
        puVar6[3] = param_6;
        puVar6[2] = param_5;
        puVar6[5] = param_8;
        puVar6[4] = CONCAT44(param_7,param_3);
      }
    }
    else {
      uVar15 = *(undefined4 *)((longlong)puVar6 + 0x14);
      uVar7 = (**(code **)(**(longlong **)(*puVar6 + 0x18) + 0x40))();
      if (uVar7 < puVar6[3]) {
        uVar7 = puVar6[1];
        if (param_5 == *puVar6) {
          if (param_6 == uVar7) {
            uVar15 = *(undefined4 *)((longlong)puVar6 + 0x14);
          }
          else if (uVar7 != 0xffffffffffffffff) {
            FUN_1800e4308(uVar7 + 8,0);
          }
        }
        else {
          if (uVar7 != 0xffffffffffffffff) {
            FUN_1800e4308(uVar7 + 8,0);
          }
          if (param_6 != 0xffffffffffffffff) {
            FUN_1800e4308(param_6 + 8,0);
          }
          (**(code **)(**(longlong **)(param_5 + 0x10) + 0x78))
                    (*(longlong **)(param_5 + 0x10),*(undefined8 *)(*puVar6 + 0x18),puVar6[3]);
        }
      }
      *puVar6 = param_5;
      puVar6[1] = param_6;
      *(uint *)(puVar6 + 2) = param_3;
      *(undefined4 *)((longlong)puVar6 + 0x14) = param_7;
      puVar6[3] = param_8;
    }
  }
LAB_1800ed7dc:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 5);
  return uVar15;
}


/*
 * FUN_18003ffb4 at 18003ffb4
 * undefined8 * __fastcall FUN_18003ffb4(longlong * param_1, byte * param_2, uint param_3)
 * Address ranges: 18003ffb4-18004018e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003ffb4(longlong *param_1,byte *param_2,uint param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong local_res8 [4];
  
  uVar9 = 0;
  uVar12 = 0;
  uVar13 = (ulonglong)param_3;
  local_res8[0] = (ulonglong)param_3;
  if (param_3 != 0) {
    do {
      uVar8 = (ulonglong)uVar12;
      uVar12 = uVar12 + 1;
      lVar11 = uVar8 * 0x20;
      local_res8[0] =
           local_res8[0] +
           ((longlong)*(int *)(param_2 + lVar11 + 0x18) + (longlong)*(int *)(param_2 + lVar11 + 0xc)
            + (ulonglong)*(uint *)(param_2 + lVar11 + 8) << 0x20 |
           (ulonglong)*(uint *)(param_2 + lVar11 + 0x1c)) +
           (ulonglong)*(uint *)(param_2 + lVar11 + 0x14) +
           (ulonglong)*(uint *)(param_2 + lVar11 + 0x10) + *(longlong *)(param_2 + lVar11);
    } while (uVar12 < param_3);
  }
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  uVar10 = 0;
  uVar8 = 0;
  if (uVar12 != 0) {
    uVar6 = uVar12;
    do {
      uVar7 = uVar6 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar1 = *(ulonglong *)(*param_1 + uVar8 * 0x18);
      if (uVar1 <= local_res8[0]) {
        if (local_res8[0] <= uVar1) break;
        uVar10 = uVar7 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar7 = uVar6;
      }
      uVar6 = uVar7;
    } while (uVar6 != uVar10);
    if (((uint)uVar8 != uVar12) && (*(ulonglong *)(*param_1 + uVar8 * 0x18) == local_res8[0]))
    goto LAB_180040081;
  }
  FUN_1800410e8(param_1,(uint)uVar8,local_res8[0],local_res8);
LAB_180040081:
  plVar2 = *(longlong **)(*param_1 + 0x10 + uVar8 * 0x18);
  if (plVar2 != (longlong *)0x0) {
    if ((int)plVar2[1] != 0) {
      lVar11 = *plVar2;
      do {
        puVar4 = *(undefined8 **)(lVar11 + uVar9 * 8);
        if ((param_3 == *(uint *)(puVar4 + 1)) &&
           (iVar3 = FUN_18005cd10((byte *)*puVar4,param_2,uVar13 << 5), iVar3 == 0)) {
          return *(undefined8 **)(lVar11 + uVar9 * 8);
        }
        uVar12 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar12;
      } while (uVar12 < *(uint *)(plVar2 + 1));
    }
    puVar4 = (undefined8 *)thunk_FUN_18005c7c4(uVar13 * 0x20);
    if (puVar4 != (undefined8 *)0x0) {
      puVar5 = (undefined8 *)FUN_18005c7c4(0x10);
      if (puVar5 != (undefined8 *)0x0) {
        FUN_18005e240(puVar4,(undefined8 *)param_2,uVar13 << 5);
        *puVar5 = puVar4;
        *(uint *)(puVar5 + 1) = param_3;
        iVar3 = *(int *)((longlong)plVar2 + 0xc);
        if ((int)plVar2[1] == iVar3) {
          uVar12 = 0x10;
          if (iVar3 != 0) {
            uVar12 = iVar3 * 2;
          }
          puVar4 = (undefined8 *)thunk_FUN_18005c7c4((ulonglong)uVar12 * 8);
          if (puVar4 == (undefined8 *)0x0) {
            return puVar5;
          }
          FUN_18005e240(puVar4,(undefined8 *)*plVar2,
                        (ulonglong)*(uint *)((longlong)plVar2 + 0xc) << 3);
          FUN_18005c7e8((LPVOID)*plVar2);
          *plVar2 = (longlong)puVar4;
          *(uint *)((longlong)plVar2 + 0xc) = uVar12;
        }
        *(undefined8 **)(*plVar2 + (ulonglong)*(uint *)(plVar2 + 1) * 8) = puVar5;
        *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
        return puVar5;
      }
      FUN_18005c7e8(puVar4);
    }
  }
  return (undefined8 *)0x0;
}


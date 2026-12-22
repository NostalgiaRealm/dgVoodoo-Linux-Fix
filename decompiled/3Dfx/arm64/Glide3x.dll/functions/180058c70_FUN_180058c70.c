/*
 * FUN_180058c70 at 180058c70
 * undefined8 __cdecl FUN_180058c70(longlong * param_1, ulonglong * param_2)
 * Address ranges: 180058c70-180058e47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180058c70(longlong *param_1,ulonglong *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 local_70 [2];
  ulonglong local_60;
  ulonglong uStack_58;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong local_40;
  ulonglong uStack_38;
  undefined4 local_30;
  
  uStack_58 = param_2[1];
  local_60 = *param_2;
  local_30 = (undefined4)param_2[6];
  uVar10 = 0;
  uStack_38 = param_2[5];
  local_40 = param_2[4];
  local_4c = (undefined4)(param_2[2] >> 0x20);
  uStack_48 = (undefined4)param_2[3];
  uVar3 = 0;
  if (((int)local_60 - 0x55U & 0xffffff7f) == 0) {
    uVar3 = local_4c;
  }
  if ((int)local_60 < 0x80) {
    uStack_48 = 1;
  }
  _uStack_50 = CONCAT44(uVar3,(int)param_2[2]);
  uStack_44 = (undefined4)(param_2[3] >> 0x20);
  lVar5 = FUN_180058ec8(param_1,&local_60);
  if (lVar5 != 0) {
    uVar9 = 0xffffffff;
    uVar8 = 0;
    do {
      piVar1 = (int *)(lVar5 + uVar8 * 0x30);
      uVar7 = (uint)uVar8;
      if (*(longlong *)(piVar1 + 8) == 0) {
        uVar4 = uVar7;
        if ((uint)uVar9 != 0xffffffff) {
          uVar4 = (uint)uVar9;
        }
        uVar9 = (ulonglong)uVar4;
      }
      else if (((((int)param_2[2] == *piVar1) && (*(int *)((longlong)param_2 + 0x1c) == piVar1[1]))
               && (*(int *)((longlong)param_2 + 0x24) == piVar1[3])) &&
              ((int)param_2[6] == piVar1[5])) goto LAB_180058d50;
      uVar8 = (ulonglong)(uVar7 + 1);
    } while (uVar7 + 1 < 0x14);
    if (uVar7 == 0x13) {
      if ((int)uVar9 == -1) {
        uVar9 = 0;
        do {
          if (*(char *)(lVar5 + 0x28 + uVar9 * 0x30) == '\0') goto LAB_180058da0;
          uVar7 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar7;
        } while (uVar7 < 0x14);
      }
      else {
LAB_180058da0:
        puVar2 = (undefined4 *)(lVar5 + (longlong)(int)uVar9 * 0x30);
        *puVar2 = (int)param_2[2];
        puVar2[1] = *(undefined4 *)((longlong)param_2 + 0x1c);
        puVar2[2] = (int)param_2[4];
        puVar2[3] = *(undefined4 *)((longlong)param_2 + 0x24);
        puVar2[4] = (int)param_2[5];
        puVar2[5] = (int)param_2[6];
        puVar2[6] = *(undefined4 *)((longlong)param_2 + 0x2c);
        if (*(longlong **)(puVar2 + 8) != (longlong *)0x0) {
          FUN_180052198(param_1[2],*(uint *)(param_1 + 3),*(longlong **)(puVar2 + 8));
        }
        local_70[0] = 0;
        plVar6 = *(longlong **)(param_1[2] + (ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0);
        (**(code **)(*plVar6 + 0xb8))(plVar6,param_2,local_70);
        *(undefined1 *)(puVar2 + 10) = 1;
        *(undefined8 *)(puVar2 + 8) = local_70[0];
        uVar10 = local_70[0];
      }
    }
    else {
LAB_180058d50:
      lVar5 = lVar5 + uVar8 * 0x30;
      *(undefined1 *)(lVar5 + 0x28) = 1;
      uVar10 = *(undefined8 *)(lVar5 + 0x20);
    }
  }
  return uVar10;
}


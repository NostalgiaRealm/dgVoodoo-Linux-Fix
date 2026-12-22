/*
 * FUN_1800145a8 at 1800145a8
 * uint __fastcall FUN_1800145a8(longlong * param_1, longlong * param_2, longlong * param_3, uint param_4, uint param_5)
 * Address ranges: 1800145a8-18001476f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800145a8(longlong *param_1,longlong *param_2,longlong *param_3,uint param_4,uint param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58;
  
  uVar6 = 0;
  uVar11 = (ulonglong)param_4;
  uVar9 = 0x8876086c;
  if ((param_3 != (longlong *)0x0) && (param_4 != 0)) {
    bVar12 = true;
    uVar10 = 0;
    uVar8 = uVar10;
    if ((int)param_1[1] != 0) {
      do {
        uVar8 = (uint)uVar6;
        if ((*(longlong *)(*param_1 + uVar6 * 0x28) == *param_2) &&
           (*(longlong *)(*param_1 + 8 + uVar6 * 0x28) == param_2[1])) break;
        uVar8 = uVar8 + 1;
        uVar6 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 1));
    }
    if (uVar8 == *(uint *)(param_1 + 1)) {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      uVar9 = 0x8007000e;
      local_78 = 0;
      uStack_70 = 0;
      uVar5 = FUN_180014770(param_1,&local_78);
      if ((char)uVar5 != '\0') {
        lVar2 = *param_1;
        lVar3 = *param_2;
        lVar4 = param_2[1];
        uVar6 = (ulonglong)uVar8;
        *(uint *)(lVar2 + 0x1c + uVar6 * 0x28) = param_5;
        plVar1 = (longlong *)(lVar2 + uVar6 * 0x28);
        *plVar1 = lVar3;
        plVar1[1] = lVar4;
        if ((param_5 & 1) == 0) {
          puVar7 = (undefined8 *)thunk_FUN_1800f9ccc(uVar11);
          bVar12 = puVar7 != (undefined8 *)0x0;
          *(undefined8 **)(lVar2 + 0x10 + uVar6 * 0x28) = puVar7;
          if (puVar7 != (undefined8 *)0x0) {
            FUN_1800fa6b0(puVar7,param_3,uVar11);
            *(uint *)(lVar2 + 0x18 + uVar6 * 0x28) = param_4;
          }
        }
        else {
          *(longlong **)(lVar2 + 0x10 + uVar6 * 0x28) = param_3;
          *(undefined4 *)(lVar2 + 0x18 + uVar6 * 0x28) = 0;
          (**(code **)(*param_3 + 8))(param_3);
        }
        uVar9 = ~-(uint)bVar12 & 0x8007000e;
      }
      FUN_1800f9cf0((LPVOID)0x0);
    }
    else {
      lVar2 = *param_1;
      uVar6 = (ulonglong)uVar8;
      plVar1 = *(longlong **)(lVar2 + 0x10 + uVar6 * 0x28);
      if ((*(byte *)(lVar2 + 0x1c + uVar6 * 0x28) & 1) == 0) {
        FUN_1800f9cf0(plVar1);
      }
      else {
        (**(code **)(*plVar1 + 0x10))();
      }
      *(undefined8 *)(lVar2 + 0x10 + uVar6 * 0x28) = 0;
      *(undefined8 *)(lVar2 + 0x18 + uVar6 * 0x28) = 0;
      puVar7 = (undefined8 *)(lVar2 + uVar6 * 0x28);
      *puVar7 = 0;
      puVar7[1] = 0;
      lVar2 = *param_1;
      lVar3 = *param_2;
      lVar4 = param_2[1];
      *(uint *)(lVar2 + 0x1c + uVar6 * 0x28) = param_5;
      plVar1 = (longlong *)(lVar2 + uVar6 * 0x28);
      *plVar1 = lVar3;
      plVar1[1] = lVar4;
      if ((param_5 & 1) == 0) {
        puVar7 = (undefined8 *)thunk_FUN_1800f9ccc(uVar11);
        *(undefined8 **)(lVar2 + 0x10 + uVar6 * 0x28) = puVar7;
        uVar9 = 0x8007000e;
        if (puVar7 != (undefined8 *)0x0) {
          FUN_1800fa6b0(puVar7,param_3,uVar11);
          *(uint *)(lVar2 + 0x18 + uVar6 * 0x28) = param_4;
          uVar9 = uVar10;
        }
      }
      else {
        *(longlong **)(lVar2 + 0x10 + uVar6 * 0x28) = param_3;
        *(undefined4 *)(lVar2 + 0x18 + uVar6 * 0x28) = 0;
        (**(code **)(*param_3 + 8))(param_3);
        uVar9 = uVar10;
      }
    }
  }
  return uVar9;
}


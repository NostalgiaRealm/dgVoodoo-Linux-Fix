/*
 * FUN_1800dd0f0 at 1800dd0f0
 * undefined FUN_1800dd0f0(void)
 * Address ranges: 1800dd0f0-1800dd233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800dd0f0(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4,
                 longlong param_5,longlong param_6,longlong param_7,longlong param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  auVar10 = func_0x00018021cd00(param_7,0,(ulonglong)param_4 << 3);
  iVar9 = 1;
  uVar8 = 0;
  if (param_4 != 0) {
    do {
      if (iVar9 == 0) goto LAB_1800dd204;
      sVar3 = *(short *)(param_5 + uVar8 * 2);
      if (sVar3 != 0) {
        uVar4 = FUN_1800fecf0(param_3,sVar3,u_RT_CUSTOM_180234af8);
        lVar6 = FUN_1800fed40(param_3,*(undefined2 *)(param_5 + uVar8 * 2),u_RT_CUSTOM_180234af8);
        if (((lVar6 == 0) ||
            (plVar7 = *(longlong **)(param_1 + 0x6b0),
            iVar5 = (**(code **)(*plVar7 + 0x60))(plVar7,lVar6,uVar4,0,param_7 + uVar8 * 8),
            iVar5 < 0)) ||
           (plVar7 = *(longlong **)(param_1 + 0x6b0),
           puVar1 = (undefined8 *)(param_6 + uVar8 * 0x10),
           iVar5 = (**(code **)(*plVar7 + 0x58))
                             (plVar7,*puVar1,*(undefined2 *)(puVar1 + 1),lVar6,uVar4,
                              param_8 + uVar8 * 8), iVar5 < 0)) {
          auVar10 = thunk_FUN_1800ffb38(lVar6);
          iVar9 = 0;
        }
        else {
          auVar10 = thunk_FUN_1800ffb38(lVar6);
        }
      }
      uVar2 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar2;
    } while (uVar2 < param_4);
    if (iVar9 == 0) {
LAB_1800dd204:
      FUN_1800dd238(auVar10._0_8_,auVar10._8_8_,(ulonglong)param_4,param_7,param_8);
    }
  }
  return iVar9;
}


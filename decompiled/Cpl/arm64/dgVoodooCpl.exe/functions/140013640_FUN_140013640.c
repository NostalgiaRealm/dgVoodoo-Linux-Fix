/*
 * FUN_140013640 at 140013640
 * ulonglong __cdecl FUN_140013640(longlong param_1, int param_2)
 * Address ranges: 140013640-1400138f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140013640(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong extraout_x1;
  longlong lVar8;
  ulonglong extraout_x12;
  ulonglong uVar9;
  uint uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  uint local_1a0 [2];
  longlong local_198;
  longlong lStack_190;
  code *local_188;
  undefined1 auStack_180 [256];
  undefined4 local_80;
  undefined4 uStack_7c;
  
  lVar1 = param_1 + 0x434;
  uVar7 = FUN_140013a98(param_1,param_2);
  uVar9 = extraout_x12;
  if ((int)uVar7 == -1) goto LAB_1400138d0;
  lVar4 = (uVar7 & 0xffffffff) * 4;
  if (*(int *)(lVar1 + lVar4) == -1) {
    *(undefined4 *)(lVar1 + lVar4) = 0;
    uVar9 = extraout_x1 & 0xffffffff;
    lVar8 = *(longlong *)(param_1 + 0x480);
    lVar2 = lVar8 + uVar9 * 0x28;
    if (*(char *)(lVar2 + 0x1c) != '\0') {
      iVar5 = *(int *)(lVar2 + 0x18);
      uVar12 = *(undefined8 *)(param_1 + 0x490);
      iVar6 = *(int *)(param_1 + 0x488);
      uVar3 = *(undefined4 *)(param_1 + 0x48c);
      local_1a0[0] = (uint)*(byte *)(param_1 + 0x498);
      *(int *)(lVar2 + 0x18) = iVar5 + 1;
      if (iVar5 == 0) {
        if (iVar6 == 5) {
          plVar11 = (longlong *)0x0;
        }
        else {
          plVar11 = *(longlong **)(lVar2 + 8);
        }
        *(undefined4 *)(lVar2 + 0x350) = 0;
        local_188 = *(code **)(lVar8 + 0x2d0);
        local_198 = lVar2 + 0x338;
        lStack_190 = lVar2 + 0x34c;
        iVar5 = (*local_188)(plVar11,iVar6,0,0,uVar12,uVar3,7,lVar2 + 0x330,lStack_190,local_198);
        if (iVar5 < 0) {
          if (local_1a0[0] != 0) {
            iVar6 = (*local_188)(0,5,0,0,uVar12,uVar3,7,lVar2 + 0x330,lStack_190,local_198);
            if (-1 < iVar6) {
              (**(code **)**(undefined8 **)(lVar2 + 0x330))
                        (*(undefined8 **)(lVar2 + 0x330),&DAT_140029f80,lVar2 + 0x340);
              *(undefined4 *)(lVar2 + 0x348) = 5;
              goto LAB_1400137e0;
            }
          }
          *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + -1;
        }
        else {
          (**(code **)**(undefined8 **)(lVar2 + 0x330))
                    (*(undefined8 **)(lVar2 + 0x330),&DAT_140029f80,lVar2 + 0x340);
          *(int *)(lVar2 + 0x348) = iVar6;
          if (plVar11 != (longlong *)0x0) {
            (**(code **)(*plVar11 + 0x40))(plVar11,auStack_180);
            *(undefined4 *)(lVar2 + 0x350) = local_80;
            *(undefined4 *)(lVar2 + 0x354) = uStack_7c;
          }
        }
      }
    }
LAB_1400137e0:
    if (*(int *)(lVar2 + 0x18) != 0) {
      uVar10 = 2;
      lVar2 = *(longlong *)(param_1 + 0x480) + uVar9 * 0x28;
      do {
        plVar11 = *(longlong **)(lVar2 + 0x330);
        iVar6 = (**(code **)(*plVar11 + 0xf0))(plVar11,0x1c,uVar10,local_1a0);
        if ((((iVar6 == 0) && (local_1a0[0] != 0)) &&
            (plVar11 = *(longlong **)(lVar2 + 0x330),
            iVar6 = (**(code **)(*plVar11 + 0xf0))(plVar11,0x39,uVar10,local_1a0), iVar6 == 0)) &&
           (local_1a0[0] != 0)) {
          *(char *)(param_1 + (uVar7 & 0xffffffff) + (ulonglong)*(uint *)(lVar1 + lVar4) * 0x10 +
                   0x334) = (char)uVar10;
          *(int *)(lVar1 + lVar4) = *(int *)(lVar1 + lVar4) + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0x21);
      lVar2 = *(longlong *)(param_1 + 0x480) + uVar9 * 0x28;
      iVar6 = *(int *)(lVar2 + 0x18) + -1;
      *(int *)(lVar2 + 0x18) = iVar6;
      if (iVar6 == 0) {
        if (*(longlong **)(lVar2 + 0x340) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar2 + 0x340) + 0x10))();
          *(undefined8 *)(lVar2 + 0x340) = 0;
        }
        if (*(longlong **)(lVar2 + 0x338) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar2 + 0x338) + 0x10))();
          *(undefined8 *)(lVar2 + 0x338) = 0;
        }
        if (*(longlong **)(lVar2 + 0x330) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar2 + 0x330) + 0x10))();
          *(undefined8 *)(lVar2 + 0x330) = 0;
        }
      }
    }
  }
  uVar9 = (ulonglong)*(uint *)(lVar1 + lVar4);
LAB_1400138d0:
  return uVar9 & 0xffffffff;
}


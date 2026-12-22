/*
 * FUN_180053048 at 180053048
 * undefined8 __cdecl FUN_180053048(longlong param_1)
 * Address ranges: 180053048-180053277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180053048(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *local_170;
  longlong *local_168;
  int local_160 [2];
  undefined1 auStack_158 [296];
  int local_30;
  int iStack_2c;
  
  local_168 = (longlong *)0x0;
  if ((*(longlong **)(param_1 + 0x688) == (longlong *)0x0) ||
     (iVar2 = (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))(), iVar2 == 0)) {
    iVar2 = (**(code **)(param_1 + 0x2b8))(&DAT_1800659b8,&local_168);
    if (-1 < iVar2) {
      if (*(longlong **)(param_1 + 0x688) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + 0x688) + 0x10))();
      }
      *(longlong **)(param_1 + 0x688) = local_168;
    }
    local_168 = *(longlong **)(param_1 + 0x688);
    if (local_168 == (longlong *)0x0) {
      return 0;
    }
    thunk_FUN_18005fca0(*(LPVOID *)(param_1 + 0x690));
    local_170 = (longlong *)0x0;
    *(undefined8 *)(param_1 + 0x690) = 0;
    *(undefined8 *)(param_1 + 0x698) = 0;
    iVar2 = 0;
    while (iVar3 = (**(code **)(*local_168 + 0x60))(local_168,iVar2,&local_170), -1 < iVar3) {
      iVar3 = (**(code **)(*local_170 + 0x50))(local_170,auStack_158);
      if (-1 < iVar3) {
        uVar4 = 0xffffffff;
        uVar7 = 0;
        do {
          lVar6 = uVar7 * 0x28;
          if (((*(int *)(param_1 + 0x20 + lVar6) == local_30) &&
              (*(int *)(param_1 + lVar6 + 0x24) == iStack_2c)) &&
             ((local_30 != 0 || (iStack_2c != 0)))) {
            (**(code **)(*local_170 + 0x10))();
            local_170 = (longlong *)0x0;
            goto LAB_18005315c;
          }
          uVar1 = uVar4;
          if ((*(longlong *)(param_1 + lVar6 + 0x18) == 0) &&
             (uVar1 = (uint)uVar7, uVar4 != 0xffffffff)) {
            uVar1 = uVar4;
          }
          uVar4 = uVar1;
          uVar1 = (uint)uVar7 + 1;
          uVar7 = (ulonglong)uVar1;
        } while (uVar1 < 0x10);
        uVar7 = (ulonglong)uVar4;
LAB_18005315c:
        iVar3 = (int)uVar7;
        if (local_170 == (longlong *)0x0) {
          if (iVar3 != -1) goto LAB_1800531c0;
        }
        else if (iVar3 == -1) {
          (**(code **)(*local_170 + 0x10))();
        }
        else {
          *(longlong **)(param_1 + 0x18 + (longlong)iVar3 * 0x28) = local_170;
          lVar6 = param_1 + (longlong)iVar3 * 0x28;
          *(ulonglong *)(lVar6 + 0x20) = CONCAT44(iStack_2c,local_30);
          *(undefined1 *)(lVar6 + 0x2c) = 1;
LAB_1800531c0:
          local_160[0] = iVar3;
          FUN_18000b9d8((longlong *)(param_1 + 0x690),local_160);
        }
      }
      iVar2 = iVar2 + 1;
    }
    uVar7 = 0;
    do {
      lVar6 = param_1 + uVar7 * 0x28;
      if (*(char *)(lVar6 + 0x2c) != '\0') {
        uVar5 = 0;
        if (*(uint *)(param_1 + 0x698) != 0) {
          do {
            if (*(int *)(*(longlong *)(param_1 + 0x690) + uVar5 * 4) == (int)uVar7) {
              if ((int)uVar5 != -1) goto LAB_180053250;
              break;
            }
            uVar4 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar4;
          } while (uVar4 < *(uint *)(param_1 + 0x698));
        }
        (**(code **)(**(longlong **)(lVar6 + 0x18) + 0x10))();
        *(undefined1 *)(lVar6 + 0x2c) = 0;
      }
LAB_180053250:
      uVar4 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar4;
    } while (uVar4 < 0x10);
  }
  return 1;
}


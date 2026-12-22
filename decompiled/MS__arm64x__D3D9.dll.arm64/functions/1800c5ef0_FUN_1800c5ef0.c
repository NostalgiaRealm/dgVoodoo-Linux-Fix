/*
 * FUN_1800c5ef0 at 1800c5ef0
 * undefined FUN_1800c5ef0(void)
 * Address ranges: 1800c5ef0-1800c60d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c5ef0(longlong param_1)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 local_80;
  undefined4 local_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  uVar8 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      plVar4 = *(longlong **)(param_1 + 0x40 + uVar8 * 8);
      if ((*(uint *)(plVar4 + 9) & 1) != 0) {
        if (plVar4[6] == 0) {
          FUN_180027cf0(plVar4);
          (**(code **)(*plVar4 + 0x18))(plVar4);
          if (*(char *)((longlong)plVar4 + 0x27) == '\0') {
            local_80 = 0;
            local_78 = func_0x0001801319d8(plVar4);
            iStack_74 = *(ushort *)((longlong)plVar4 + 0x16) - 1;
            (**(code **)(*plVar4 + 0x38))(plVar4,&local_80);
          }
          else {
            (**(code **)(*plVar4 + 0x48))();
          }
          iVar6 = 0;
          iVar7 = 0;
LAB_1800c6090:
          FUN_180027c20(plVar4,iVar7,iVar6);
        }
        else {
          (**(code **)(*plVar4 + 0x18))();
          uVar9 = 0x80;
          iVar7 = 0;
          iVar6 = 0;
          uVar5 = 0;
          if ((int)plVar4[8] != 0) {
            do {
              lVar3 = plVar4[6];
              if ((*(byte *)(lVar3 + uVar5) & uVar9) == 0) {
                if (iVar7 != iVar6) {
                  FUN_180028068(plVar4,auStack_70,iVar7,iVar6);
                  (**(code **)(*plVar4 + 0x38))(plVar4,auStack_70);
                  FUN_180027c20(plVar4,iVar7,iVar6);
                  iVar7 = iVar6;
                }
                lVar3 = plVar4[6];
                iVar7 = iVar7 + 1;
              }
              iVar6 = iVar6 + 1;
              *(byte *)(lVar3 + uVar5) = *(byte *)(lVar3 + uVar5) & ~(byte)uVar9;
              bVar2 = uVar9 < 2;
              uVar1 = (uint)uVar5;
              if (bVar2) {
                uVar1 = (uint)uVar5 + 1;
              }
              uVar5 = (ulonglong)uVar1;
              uVar9 = uVar9 >> 1;
              if (bVar2) {
                uVar9 = 0x80;
              }
            } while (uVar1 < *(uint *)(plVar4 + 8));
            if (iVar7 != iVar6) {
              FUN_180028068(plVar4,auStack_60,iVar7,iVar6);
              (**(code **)(*plVar4 + 0x38))(plVar4,auStack_60);
              goto LAB_1800c6090;
            }
          }
        }
        *(uint *)(plVar4 + 9) = *(uint *)(plVar4 + 9) & 0xfffffffe;
      }
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
    } while (uVar9 < *(ushort *)(param_1 + 0x3c));
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}


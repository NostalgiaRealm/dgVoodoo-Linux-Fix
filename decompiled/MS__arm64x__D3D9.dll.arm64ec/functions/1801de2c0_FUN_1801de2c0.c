/*
 * FUN_1801de2c0 at 1801de2c0
 * undefined FUN_1801de2c0(void)
 * Address ranges: 1801de2c0-1801de50b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801de2c0(longlong param_1)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  longlong lVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  undefined8 local_78;
  undefined4 local_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [24];
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar8 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      lVar5 = *(longlong *)(param_1 + 0x40 + uVar8 * 8);
      if ((*(uint *)(lVar5 + 0x48) & 1) != 0) {
        if (*(longlong *)(lVar5 + 0x30) == 0) {
          FUN_180131e58(lVar5);
          (*(code *)puVar2)(0x18021e000);
          (*extraout_x11_02)(lVar5);
          if (*(char *)(lVar5 + 0x27) == '\0') {
            local_78 = 0;
            local_70 = FUN_1801319d8(lVar5);
            iStack_6c = *(ushort *)(lVar5 + 0x16) - 1;
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_04)(lVar5,&local_78);
          }
          else {
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_03)(lVar5);
          }
          iVar9 = 0;
          iVar10 = 0;
LAB_1801de4c4:
          FUN_180131d98(lVar5,iVar10,iVar9);
        }
        else {
          (*(code *)puVar2)(0x18021e000);
          (*extraout_x11)(lVar5);
          iVar10 = 0;
          iVar9 = 0;
          uVar6 = 0;
          if (*(int *)(lVar5 + 0x40) != 0) {
            uVar7 = 0x80;
            do {
              lVar4 = *(longlong *)(lVar5 + 0x30);
              if ((*(byte *)(lVar4 + uVar6) & uVar7) == 0) {
                if (iVar10 != iVar9) {
                  FUN_1801322a8(lVar5,auStack_68,iVar10,iVar9);
                  (*(code *)puVar2)(0x18021e000);
                  (*extraout_x11_00)(lVar5,auStack_68);
                  FUN_180131d98(lVar5,iVar10,iVar9);
                  iVar10 = iVar9;
                }
                lVar4 = *(longlong *)(lVar5 + 0x30);
                iVar10 = iVar10 + 1;
              }
              iVar9 = iVar9 + 1;
              *(byte *)(lVar4 + uVar6) = *(byte *)(lVar4 + uVar6) & ~(byte)uVar7;
              bVar3 = uVar7 < 2;
              uVar1 = (uint)uVar6;
              if (bVar3) {
                uVar1 = (uint)uVar6 + 1;
              }
              uVar6 = (ulonglong)uVar1;
              uVar7 = uVar7 >> 1;
              if (bVar3) {
                uVar7 = 0x80;
              }
            } while (uVar1 < *(uint *)(lVar5 + 0x40));
            if (iVar10 != iVar9) {
              FUN_1801322a8(lVar5,auStack_58,iVar10,iVar9);
              (*(code *)puVar2)(0x18021e000);
              (*extraout_x11_01)(lVar5,auStack_58);
              goto LAB_1801de4c4;
            }
          }
        }
        *(uint *)(lVar5 + 0x48) = *(uint *)(lVar5 + 0x48) & 0xfffffffe;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(ushort *)(param_1 + 0x3c));
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}


/*
 * FUN_180054658 at 180054658
 * undefined __fastcall FUN_180054658(longlong * param_1)
 * Address ranges: 180054658-180054796
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054658(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  
  lVar5 = param_1[1];
  if ((int)lVar5 - 1U < 4) {
    lVar2 = *param_1;
    iVar1 = *(int *)((longlong)param_1 + 0xc);
    plVar3 = (longlong *)param_1[2];
    lVar6 = param_1[3];
    FUN_180049350(lVar2,0,0,0);
    uVar9 = (int)lVar5 - 1;
    uVar10 = (ulonglong)uVar9;
    FUN_1800436c0(lVar2,*(ulonglong *)(lVar2 + 0xfee8 + uVar10 * 8));
    *(undefined8 *)(lVar2 + 0xfee8 + uVar10 * 8) = 0;
    pbVar4 = (byte *)(lVar2 + 0xffd4 + ((longlong)(int)uVar9 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar9 & 7));
    if (plVar3 == (longlong *)0x0) {
      *(undefined8 *)(lVar2 + 0xfe98 + uVar10 * 8) = 0;
      *(undefined8 *)(lVar2 + 0xfec0 + uVar10 * 8) = 0;
    }
    else {
      iVar8 = (**(code **)(*plVar3 + 8))(plVar3);
      if (iVar8 == 1) {
        *(undefined8 *)(lVar2 + 0xfe98 + uVar10 * 8) = 0;
        *(longlong **)(lVar2 + 0xfec0 + uVar10 * 8) = plVar3 + -4;
      }
      else {
        if ((((char)lVar6 == '\0') || (iVar8 = (**(code **)(*plVar3 + 0x48))(plVar3), iVar8 != 1))
           || (uVar7 = 1, *(int *)((longlong)plVar3 + -0xcc) != 1)) {
          uVar7 = 0;
        }
        *(undefined1 *)((longlong)plVar3 + 0x92) = uVar7;
        *(longlong **)(lVar2 + 0xfe98 + uVar10 * 8) = plVar3 + -0x20;
        *(undefined8 *)(lVar2 + 0xfec0 + uVar10 * 8) = 0;
        if (*(int *)((longlong)plVar3 + -0xbc) - 3U < 3) {
          pbVar4 = (byte *)(lVar2 + 0xffcc + ((longlong)(int)uVar9 >> 3));
          *pbVar4 = *pbVar4 | '\x01' << (uVar9 & 7);
        }
      }
      if (*(int *)(lVar2 + 0x81c + uVar10 * 8) != iVar1) {
        *(int *)(lVar2 + 0x81c + uVar10 * 8) = iVar1;
        pbVar4 = (byte *)(lVar2 + 0xf6bc + ((longlong)(int)uVar9 >> 3));
        *pbVar4 = *pbVar4 | '\x01' << (uVar9 & 7);
      }
      *(undefined1 *)(lVar2 + 0x1018b) = 1;
    }
    *(undefined1 *)(lVar2 + 0xf6c0) = 1;
    pbVar4 = (byte *)(lVar2 + 0xf6b8 + ((longlong)(int)uVar9 >> 3));
    *pbVar4 = *pbVar4 | '\x01' << (uVar9 & 7);
  }
  return;
}


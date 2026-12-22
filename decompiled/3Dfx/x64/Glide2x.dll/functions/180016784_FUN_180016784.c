/*
 * FUN_180016784 at 180016784
 * undefined __fastcall FUN_180016784(longlong param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6, char param_7)
 * Address ranges: 180016784-180016a41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180016784(longlong param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                  char param_7)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int local_d8 [38];
  
  if ((((param_4 < 9) && (bVar8 = (&DAT_180061b38)[(int)param_4], bVar8 < 9)) && (param_3 < 9)) &&
     (((bVar1 = (&DAT_180061b38)[(int)param_3], bVar1 < 9 && (param_6 < 0x10)) && (param_5 < 7)))) {
    plVar5 = *(longlong **)(param_1 + 0x18);
    lVar11 = (longlong)param_2;
    FUN_18005c884((undefined1 *)local_d8,0,0x90);
    uVar13 = (uint)bVar8;
    uVar14 = 8 - uVar13;
    if (bVar1 <= bVar8) {
      iVar10 = 0;
      iVar12 = -1;
      do {
        if (*(char *)((longlong)plVar5 + lVar11 * 0x41 + 0x1a1) == '\0') {
LAB_1800168e8:
          lVar7 = 0;
        }
        else {
          iVar3 = *(int *)(&DAT_18005f888 + (longlong)(int)uVar13 * 4);
          if (iVar3 == 1) {
            lVar7 = 1;
          }
          else if (iVar3 == 2) {
            lVar7 = 2;
          }
          else {
            if (((iVar3 != 3) && (iVar3 != 4)) &&
               ((iVar3 != 5 && (((iVar3 != 6 && (iVar3 != 7)) && (iVar3 != 8))))))
            goto LAB_1800168e8;
            lVar7 = 3;
          }
        }
        iVar3 = *(int *)((longlong)plVar5 + lVar7 * 4 + lVar11 * 0x41 + 0x180);
        iVar9 = (int)plVar5[lVar11 * 0x9d + 0x57] + iVar3;
        lVar7 = (ulonglong)uVar14 * 0x10;
        if (iVar3 == iVar12) {
          iVar9 = iVar9 + iVar10;
        }
        local_d8[(ulonglong)uVar14 * 4] = iVar9;
        iVar9 = 0;
        if (iVar3 == iVar12) {
          iVar9 = iVar10;
        }
        uVar4 = *(uint *)(&DAT_18005f888 + (longlong)(int)uVar13 * 4);
        iVar12 = iVar3;
        uVar6 = FUN_180017188(uVar4,param_5);
        bVar8 = (&DAT_180060bf8)[(int)param_6];
        *(uint *)((longlong)local_d8 + lVar7 + 4) = uVar6 >> 0x10;
        cVar2 = *(char *)((longlong)plVar5 + lVar11 * 0x41 + 0x1a0);
        *(uint *)((longlong)local_d8 + lVar7 + 0xc) = (uVar6 >> 0x10) * (uint)bVar8;
        *(uint *)((longlong)local_d8 + lVar7 + 8) = uVar6 & 0xffff;
        if (cVar2 == '\x03') {
LAB_18001698a:
          iVar10 = (uVar6 & 0xffff) * *(int *)((longlong)local_d8 + lVar7 + 0xc);
        }
        else {
          bVar8 = 0xff;
          if (uVar4 < 9) {
            bVar8 = (&DAT_180061b38)[(int)uVar4];
          }
          if ((bool)(bVar8 & 1) == (cVar2 != '\x01')) goto LAB_18001698a;
          iVar10 = 0;
        }
        iVar10 = iVar10 + iVar9;
        uVar14 = uVar14 + 1;
        uVar13 = uVar13 - 1;
      } while ((int)(uint)bVar1 <= (int)uVar13);
    }
    if (param_7 != '\0') {
      (**(code **)(*plVar5 + 600))
                (plVar5,param_2,param_6,8 - (uint)(byte)(&DAT_180061b38)[(int)param_4],
                 8 - (uint)(byte)(&DAT_180061b38)[(int)param_3],local_d8,
                 *(undefined1 *)((longlong)plVar5 + lVar11 * 0x41 + 0x1a0));
    }
  }
  return;
}


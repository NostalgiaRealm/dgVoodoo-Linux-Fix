/*
 * FUN_180004e60 at 180004e60
 * int __fastcall FUN_180004e60(longlong * param_1, uint param_2, uint param_3, longlong param_4, undefined8 param_5)
 * Address ranges: 180004e60-1800050c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180004e60(longlong *param_1,uint param_2,uint param_3,longlong param_4,undefined8 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint local_res8 [2];
  undefined1 local_res10 [8];
  
  uVar3 = (ulonglong)param_2;
  *(uint *)(param_1 + 0x1d5) = param_2;
  iVar7 = -0x7789f796;
  if ((&DAT_1801106e0)[uVar3 * 0x4c] == 0) goto LAB_1800050a0;
  param_1[0x1d3] = (&DAT_1801106e0)[uVar3 * 0x4c];
  FUN_1800f86e0(local_res8);
  lVar8 = FUN_1800f9ccc(0x87c8);
  puVar12 = (undefined4 *)(lVar8 + 0x17U & 0xfffffffffffffff0);
  *(longlong *)(puVar12 + -2) = lVar8;
  FUN_1800fa68c((undefined1 *)puVar12,0,0x87b0);
  puVar12 = FUN_18001e02c(puVar12);
  param_1[0x1c2] = (longlong)puVar12;
  if (puVar12 != (undefined4 *)0x0) {
    bVar4 = FUN_180002120(param_1[0x1c5],(ulonglong)*(uint *)(param_1 + 0x1d5));
    if (bVar4) {
      iVar7 = -0x7fffbffb;
      iVar6 = (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar3 * 0x4c] + 0x38))();
      if (iVar6 == 0) {
        lVar8 = *(longlong *)(&DAT_1801106f0 + uVar3 * 0x260);
        uVar1 = (&DAT_1801106fc)[(ulonglong)*(uint *)(param_1 + 0x1d5) * 0x98];
        lVar9 = FUN_1800f9ccc(0x105a8);
        puVar11 = (undefined8 *)(lVar9 + 0x17U & 0xfffffffffffffff0);
        puVar11[-1] = lVar9;
        puVar11 = FUN_180034280(puVar11,uVar1,lVar8,0x100);
LAB_180004fa8:
        param_1[5] = (longlong)puVar11;
      }
      else if (iVar6 == 1) {
        uVar2 = *(undefined8 *)(&DAT_1801106f0 + uVar3 * 0x260);
        uVar1 = (&DAT_1801106fc)[(ulonglong)*(uint *)(param_1 + 0x1d5) * 0x98];
        lVar8 = FUN_1800f9ccc(0x101b8);
        puVar11 = (undefined8 *)(lVar8 + 0x17U & 0xfffffffffffffff0);
        puVar11[-1] = lVar8;
        puVar11 = FUN_180041360(puVar11,uVar1,uVar2,0x100);
        goto LAB_180004fa8;
      }
      if (param_1[5] != 0) {
        *(undefined1 *)(param_1[5] + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x1c4) = 0;
        *(undefined4 *)(param_1[5] + 8) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x1c3) = 0xffffffff;
        *(undefined4 *)(param_1[5] + 0xc) = 0xff000000;
        *(undefined4 *)((longlong)param_1 + 0xe1c) = 0xff000000;
        *(undefined1 *)(param_1[5] + 0x11) = 0;
        *(undefined1 *)(param_1[5] + 0x12) = *(undefined1 *)(DAT_18010fd20 + 0x9fa);
        cVar5 = (**(code **)(*(longlong *)param_1[5] + 0x10))((longlong *)param_1[5],param_5);
        if (cVar5 != '\0') {
          puVar10 = (undefined2 *)
                    (**(code **)(*(longlong *)param_1[5] + 0x20))
                              ((longlong *)param_1[5],local_res10);
          *(undefined2 *)(param_1 + 4) = *puVar10;
          *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)(puVar10 + 1);
          iVar7 = FUN_180004b9c(param_1,param_3,param_4);
          if (-1 < iVar7) goto LAB_180005096;
          (**(code **)(*(longlong *)param_1[5] + 0x18))();
        }
        (**(code **)(*(longlong *)param_1[5] + 8))();
        param_1[5] = 0;
      }
    }
    param_1[0x1d3] = 0;
    param_1[0x1d4] = 0;
    FUN_1800f9dd4(*(LPVOID *)(param_1[0x1c2] + -8));
    param_1[0x1c2] = 0;
  }
LAB_180005096:
  FUN_1800f871c();
LAB_1800050a0:
  *(byte *)(param_1 + 0x5a) = (byte)((uint)iVar7 >> 0x1f) ^ 1;
  return iVar7;
}


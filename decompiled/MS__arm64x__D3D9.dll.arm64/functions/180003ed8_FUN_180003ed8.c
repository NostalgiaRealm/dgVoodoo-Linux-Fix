/*
 * FUN_180003ed8 at 180003ed8
 * undefined FUN_180003ed8(void)
 * Address ranges: 180003ed8-1800040f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180003ed8(longlong param_1,uint param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 auStack_50 [16];
  
  uVar6 = (ulonglong)param_2;
  *(uint *)(param_1 + 0xea8) = param_2;
  lVar8 = (&DAT_18024c930)[uVar6 * 0x4c];
  iVar4 = -0x7789f796;
  if (lVar8 == 0) goto LAB_1800040cc;
  *(longlong *)(param_1 + 0xe98) = lVar8;
  lVar8 = FUN_180015f00();
  *(longlong *)(param_1 + 0xe10) = lVar8;
  if (lVar8 == 0) goto LAB_1800040cc;
  uVar5 = FUN_180001f70(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xea8));
  if ((uVar5 & 1) != 0) {
    iVar4 = -0x7fffbffb;
    iVar3 = (**(code **)(*(longlong *)(&DAT_18024c930)[uVar6 * 0x4c] + 0x38))();
    if (iVar3 == 0) {
      uVar9 = (&DAT_18024c940)[uVar6 * 0x4c];
      uVar1 = (&DAT_18024c94c)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x98];
      lVar8 = FUN_1800ffaf8(0x105a8);
      uVar6 = lVar8 + 0x17U & 0xfffffffffffffff0;
      *(longlong *)(uVar6 - 8) = lVar8;
      uVar9 = FUN_18002a260(uVar6,uVar1,uVar9,0x100);
LAB_180003fdc:
      *(undefined8 *)(param_1 + 0x28) = uVar9;
    }
    else if (iVar3 == 1) {
      uVar9 = (&DAT_18024c940)[uVar6 * 0x4c];
      uVar1 = (&DAT_18024c94c)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x98];
      lVar8 = FUN_1800ffaf8(0x101b8);
      uVar6 = lVar8 + 0x17U & 0xfffffffffffffff0;
      *(longlong *)(uVar6 - 8) = lVar8;
      uVar9 = FUN_18003a1f0(uVar6,uVar1,uVar9,0x100);
      goto LAB_180003fdc;
    }
    if (*(longlong *)(param_1 + 0x28) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x10) = 0;
      *(undefined1 *)(param_1 + 0xe20) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe18) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc) = 0xff000000;
      *(undefined4 *)(param_1 + 0xe1c) = 0xff000000;
      *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x11) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x12) = *(undefined1 *)(DAT_180246e40 + 0x9fa)
      ;
      cVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x10))
                        (*(longlong **)(param_1 + 0x28),param_5);
      if (cVar2 == '\0') {
        iVar4 = -0x7fffbffb;
      }
      else {
        puVar7 = (undefined2 *)
                 (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                           (*(longlong **)(param_1 + 0x28),auStack_50);
        *(undefined2 *)(param_1 + 0x20) = *puVar7;
        *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(puVar7 + 1);
        iVar4 = FUN_180003c88(param_1,param_3,param_4);
        if (-1 < iVar4) goto LAB_1800040cc;
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))();
      }
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))();
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  *(undefined8 *)(param_1 + 0xe98) = 0;
  *(undefined8 *)(param_1 + 0xea0) = 0;
  FUN_1800ffc90(*(undefined8 *)(*(longlong *)(param_1 + 0xe10) + -8));
  *(undefined8 *)(param_1 + 0xe10) = 0;
LAB_1800040cc:
  *(byte *)(param_1 + 0x2d0) = (byte)~(byte)((uint)iVar4 >> 0x18) >> 7;
  return iVar4;
}


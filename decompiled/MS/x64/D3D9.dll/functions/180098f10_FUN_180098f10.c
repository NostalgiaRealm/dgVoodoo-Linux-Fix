/*
 * FUN_180098f10 at 180098f10
 * undefined __fastcall FUN_180098f10(longlong param_1, ulonglong * param_2)
 * Address ranges: 180098f10-180099351
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180098f10(longlong param_1,ulonglong *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  char cVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  longlong local_res8 [4];
  longlong *plVar13;
  int local_128 [4];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58 [5];
  
  iVar11 = 0;
  if (*(int *)(*(longlong *)(param_1 + 0x10) + 0x20) != 0) {
    fVar1 = *(float *)((longlong)param_2 + 0x34);
    fVar2 = *(float *)(param_2 + 6);
    fVar12 = (float)*(uint *)(*(longlong *)(param_1 + 0x10) + 0x20);
    FUN_1800ee0ec(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x68),(longlong *)*param_2,
                  param_2[1],(int)param_2[2],fVar2 * 0.0 + *(float *)(param_2 + 7),
                  fVar1 * 0.0 + *(float *)((longlong)param_2 + 0x3c),
                  (float)*(uint *)((longlong)param_2 + 0x14) * fVar2 + *(float *)(param_2 + 7),
                  (float)(uint)param_2[3] * fVar1 + *(float *)((longlong)param_2 + 0x3c),
                  fVar2 * fVar12,fVar1 * fVar12);
  }
  if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x24) != '\0') {
    FUN_1800a9474(*(longlong **)(param_1 + 8),(undefined8 *)param_2[5]);
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1d1a0) != 0) {
      uVar8 = FUN_1800a954c(*(longlong *)(param_1 + 8));
      if ((char)uVar8 != '\0') {
        lVar5 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68);
        plVar13 = &local_68;
        cVar7 = FUN_1800e997c(*(longlong *)(lVar5 + 0x1990),1,
                              *(undefined8 *)(*(longlong *)(lVar5 + 0x1540) + 0x18),
                              *(undefined8 *)(*(longlong *)(lVar5 + 0x1548) + 0xb78),plVar13);
        if (cVar7 != '\0') {
          lVar5 = *(longlong *)(param_1 + 8);
          plVar6 = *(longlong **)
                    ((ulonglong)*(uint *)(lVar5 + 0x68) * 0x20 + 0x6d0 +
                    *(longlong *)(lVar5 + 0x1cf60));
          plVar9 = FUN_1800e0100(*(longlong *)(*(longlong *)(lVar5 + 0x1cf68) + 0x1970),local_res8,
                                 *(uint *)(lVar5 + 0x1d1a8),0);
          (**(code **)(*plVar6 + 0xc0))
                    (plVar6,1,local_60,*plVar9,(ulonglong)plVar13 & 0xffffffff00000000);
          FUN_1800e10d4(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x1cf78));
          FUN_1800e1764(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf78));
          FUN_1800e1100(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *param_2,0,0,4);
          FUN_1800e1100(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x1d1a0),0,0,0x80);
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe0) = 1;
          uVar8 = FUN_180097628((longlong *)
                                (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19b8),
                                (int *)&DAT_18010ed10);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfb0) = uVar8;
          uVar8 = FUN_18004bd20((longlong *)
                                (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19a0),
                                (int *)&DAT_1800fd640);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfc8) = uVar8;
          uVar8 = FUN_18004b870((longlong *)
                                (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19e8),
                                (uint *)&DAT_1800fd678);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfc0) = uVar8;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfd0) =
               *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1d170);
          *(int *)(*(longlong *)(param_1 + 8) + 0x1cfe4) = (int)param_2[2];
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe8) = 0;
          FUN_1800e16d4(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        1,local_58);
          FUN_1800e19c8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        6,local_68);
          FUN_1800e1de0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        1,(longlong *)(param_2 + 1),0,(longlong *)0x0);
          lVar5 = *(longlong *)(param_1 + 8);
          iVar3 = *(int *)(param_2[5] + 8);
          iVar4 = *(int *)(param_2[5] + 0xc);
          local_128[0] = (iVar3 - *(int *)(lVar5 + 0xe8)) + -10;
          local_128[1] = (iVar4 - *(int *)(lVar5 + 0xec)) + -10;
          local_128[2] = iVar3 + -10;
          local_128[3] = iVar4 + -10;
          do {
            lVar10 = (longlong)iVar11;
            iVar11 = iVar11 + 4;
            *(float *)((longlong)&local_78 + lVar10) = (float)*(int *)((longlong)local_128 + lVar10)
            ;
          } while (iVar11 != 0x10);
          local_e0 = *param_2;
          local_118 = local_78;
          uStack_110 = uStack_70;
          local_108 = 0;
          local_104 = 0x3f800000;
          local_100 = 0x3f800000;
          local_fc = 0;
          local_f8 = 0;
          local_f0 = 0;
          local_e8 = 0;
          local_d8 = 0;
          local_c0 = 0;
          local_b8 = 0;
          local_a0 = 0;
          local_90 = 0;
          local_88 = 0;
          local_d0 = 0;
          local_c8 = 0;
          local_b0 = 0;
          local_a8 = 0;
          local_98 = 0;
          FUN_180093ba8(lVar5,(undefined4 *)&local_118,*(undefined8 *)(lVar5 + 0x1d118));
        }
      }
    }
  }
  return;
}


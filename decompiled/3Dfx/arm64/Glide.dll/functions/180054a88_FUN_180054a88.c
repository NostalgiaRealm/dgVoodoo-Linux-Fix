/*
 * FUN_180054a88 at 180054a88
 * undefined __cdecl FUN_180054a88(longlong param_1, longlong param_2, RECT * param_3)
 * Address ranges: 180054a88-180054e8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054a88(longlong param_1,longlong param_2,RECT *param_3)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int *piVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  float local_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  int local_120;
  int iStack_11c;
  int local_118;
  int iStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  longlong lStack_f8;
  longlong local_f0 [3];
  undefined8 local_d8;
  undefined8 uStack_d0;
  uint local_c8;
  longlong local_c0;
  float *local_b8;
  undefined1 auStack_a8 [16];
  int local_98;
  int local_90;
  undefined1 auStack_70 [32];
  undefined4 local_50;
  
  plVar2 = *(longlong **)(param_2 + 0xdb8);
  if (plVar2 != (longlong *)0x0) {
    lVar7 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
    (**(code **)(*plVar2 + 0x50))(plVar2,auStack_a8);
    *(int *)(*(longlong *)(lVar7 + 0x1e48) + 0x684) =
         *(int *)(*(longlong *)(lVar7 + 0x1e48) + 0x684) + 1;
    *(undefined8 *)(lVar7 + 0x9d0) = *(undefined8 *)(*(longlong *)(lVar7 + 0x1e48) + 0xb78);
    uVar3 = FUN_180048a70(*(longlong *)(lVar7 + 0x2290),2,
                          *(longlong *)(*(longlong *)(lVar7 + 0x1e40) + 0x18),
                          *(longlong *)(*(longlong *)(lVar7 + 0x1e48) + 0xb78),local_f0 + 2);
    if ((uVar3 & 1) != 0) {
      plVar2 = FUN_180044438(*(longlong *)(lVar7 + 0x908),&local_c0,2,
                             *(longlong *)(*(longlong *)(lVar7 + 0x1e40) + 0x18),
                             *(undefined8 *)(lVar7 + 0x9d0));
      if (local_b8 != (float *)0x0) {
        *(longlong *)(*(longlong *)(lVar7 + 0x1e48) + 0xb88) = param_1;
        FUN_1800517e8(plVar2,param_2,param_3,local_98,local_90,local_b8,&local_130);
        plVar8 = *(longlong **)(param_2 + (ulonglong)*(uint *)(param_2 + 0xd78) * 8 + 0xd88);
        (**(code **)(*plVar8 + 0x50))(plVar8,auStack_70);
        FUN_1800498b0(*(longlong *)(lVar7 + 0x2278),&lStack_f8,*(uint *)(param_2 + 0xd98),
                      *(int *)(param_2 + 0xd78));
        plVar10 = *(longlong **)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20 + 0x6d0);
        lVar9 = *plVar10;
        plVar2 = FUN_1800498b0(*(longlong *)(lVar7 + 0x2270),local_f0,*(uint *)(param_2 + 0xdc8),0);
        (**(code **)(lVar9 + 0xc0))(plVar10,2,local_d8,*plVar2,0);
        *(undefined4 *)(lVar7 + 0x980) = 1;
        *(undefined4 *)(lVar7 + 0x984) = local_50;
        uVar4 = FUN_18001c0d0((longlong *)(lVar7 + 0x22a0),(int *)&DAT_180064280);
        *(undefined8 *)(lVar7 + 0x968) = uVar4;
        uVar4 = FUN_18001bc08((longlong *)(lVar7 + 0x22e8),(uint *)&DAT_1800642b8);
        uVar3 = *(ulonglong *)(lVar7 + 0x1e48);
        *(undefined8 *)(lVar7 + 0x960) = uVar4;
        *(undefined8 *)(lVar7 + 0x928) = *(undefined8 *)(lVar7 + 0x1b80);
        *(undefined8 *)(lVar7 + 0x920) = *(undefined8 *)(lVar7 + 0x1ba0);
        *(undefined8 *)(lVar7 + 0x970) = *(undefined8 *)(lVar7 + 0x1bb0);
        FUN_1800453b0(*(longlong *)(uVar3 + 0xb18),*(ulonglong *)(lVar7 + 0x918),
                      *(ulonglong *)(uVar3 + 0xb10),uVar3,*(ulonglong *)(uVar3 + 0xb78));
        FUN_18004a9d8(*(longlong *)(lVar7 + 0x1e48),*(longlong *)(lVar7 + 0x918));
        FUN_18004a920(*(longlong *)(lVar7 + 0x1e48),1,&uStack_d0);
        FUN_18004ab10(*(longlong *)(lVar7 + 0x1e48),5);
        local_f0[0] = local_c0;
        local_f0[1] = 0x1000000200;
        FUN_18004afc0(*(longlong *)(lVar7 + 0x1e48),0,1,(longlong)local_f0);
        FUN_18004b238(*(longlong *)(lVar7 + 0x1e48),1,&lStack_f8,0,(longlong *)0x0);
        local_100 = 0;
        local_fc = 0x3f800000;
        local_120 = (int)local_130;
        local_110 = local_130;
        fStack_10c = fStack_12c;
        iStack_11c = (int)fStack_12c;
        local_108 = local_128;
        fStack_104 = fStack_124;
        local_118 = (int)(local_128 + local_130);
        iStack_114 = (int)(fStack_124 + fStack_12c);
        FUN_18004b518(*(longlong *)(lVar7 + 0x1e48),1,(longlong)&local_110);
        FUN_18004b450(*(longlong *)(lVar7 + 0x1e48),1,(longlong)&local_120);
        FUN_18004a540(*(ulonglong *)(lVar7 + 0x1e48),(ulonglong)plVar8,0,0,4);
        if (*(longlong *)(param_2 + 0xdc0) == 0) {
          piVar5 = (int *)&DAT_180066bb0;
        }
        else {
          FUN_18004ad18(*(longlong *)(lVar7 + 0x1e48),1,local_f0[2] + (ulonglong)local_c8);
          uVar4 = FUN_18001be48((longlong *)(lVar7 + 0x22b8),(int *)&DAT_180066a60);
          *(undefined8 *)(lVar7 + 0x950) = uVar4;
          uVar3 = FUN_180043308(lVar7 + 0x2318,(byte *)(lVar7 + 0x918));
          uVar6 = *(ulonglong *)(lVar7 + 0x1e48);
          FUN_1800453b0(*(longlong *)(uVar6 + 0xb18),uVar3,*(ulonglong *)(uVar6 + 0xb10),uVar6,
                        *(ulonglong *)(uVar6 + 0xb78));
          FUN_18004aac0(*(longlong *)(lVar7 + 0x1e48),uVar3);
          FUN_18004a540(*(ulonglong *)(lVar7 + 0x1e48),*(ulonglong *)(param_2 + 0xdc0),0,0,0x80);
          FUN_18004b8d8(*(longlong *)(lVar7 + 0x1e48),4,1,0,0);
          piVar5 = (int *)&DAT_180066d00;
        }
        uVar4 = FUN_18001be48((longlong *)(lVar7 + 0x22b8),piVar5);
        *(undefined8 *)(lVar7 + 0x950) = uVar4;
        uVar3 = FUN_180043308(lVar7 + 0x2318,(byte *)(lVar7 + 0x918));
        FUN_18004aac0(*(longlong *)(lVar7 + 0x1e48),uVar3);
        uVar6 = *(ulonglong *)(lVar7 + 0x1e48);
        FUN_1800453b0(*(longlong *)(uVar6 + 0xb18),uVar3,*(ulonglong *)(uVar6 + 0xb10),uVar6,
                      *(ulonglong *)(uVar6 + 0xb78));
        FUN_18004ad18(*(longlong *)(lVar7 + 0x1e48),1,local_f0[2]);
        FUN_18004a540(*(ulonglong *)(lVar7 + 0x1e48),*(ulonglong *)(param_2 + 0xdb8),0,0,0x80);
        FUN_18004b8d8(*(longlong *)(lVar7 + 0x1e48),4,1,0,0);
        if (*(int *)(*(longlong *)(lVar7 + 0x908) + 0x34) != 0) {
          *(undefined4 *)(*(longlong *)(lVar7 + 0x908) + 0x34) = 0;
        }
        lVar7 = *(longlong *)(lVar7 + 0x1e48);
        iVar1 = *(int *)(lVar7 + 0x684) + -1;
        *(int *)(lVar7 + 0x684) = iVar1;
        if ((iVar1 == 0) && (*(int *)(lVar7 + 0x680) <= *(int *)(lVar7 + 0x678))) {
          FUN_18004a160(lVar7 + 8,0);
        }
      }
    }
  }
  return;
}


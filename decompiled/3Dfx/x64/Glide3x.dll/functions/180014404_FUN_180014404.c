/*
 * FUN_180014404 at 180014404
 * undefined __fastcall FUN_180014404(longlong * param_1, int param_2)
 * Address ranges: 180014404-1800146e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014404(longlong *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_res20;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  undefined4 local_10c;
  int local_108;
  uint local_104;
  undefined1 local_100;
  
  uVar7 = 0;
  do {
    plVar5 = (longlong *)((longlong)param_1 + 0x2a34);
    if (uVar7 == 0) {
      bVar9 = *(int *)((longlong)param_1 + 0x29fc) == 6;
LAB_180014454:
      if (!bVar9) {
        plVar5 = (longlong *)0x0;
      }
      if (plVar5 != (longlong *)0x0) {
        FUN_180013f0c((longlong *)param_1[0x660],*(uint *)(plVar5 + 1),
                      *(uint *)((longlong)plVar5 + 0xc),(int)plVar5[2],'\x01');
      }
    }
    else if (uVar7 == 1) {
      plVar5 = param_1 + 0x549;
      bVar9 = (int)param_1[0x540] == 7;
      goto LAB_180014454;
    }
    uVar7 = uVar7 + 1;
    if (1 < uVar7) {
      local_res20 = -1;
      uVar7 = 0;
      do {
        plVar5 = (longlong *)0x0;
        bVar9 = false;
        if (uVar7 == 0) {
          if ((param_2 == 6) || ((param_2 == -1 && (*(int *)((longlong)param_1 + 0x29fc) == 6)))) {
            local_res20 = 6;
            plVar5 = (longlong *)((longlong)param_1 + 0x2a34);
          }
        }
        else if ((uVar7 == 1) &&
                ((param_2 == 7 ||
                 ((plVar5 = (longlong *)0x0, param_2 == -1 && ((int)param_1[0x540] == 7)))))) {
          plVar5 = param_1 + 0x549;
          bVar9 = true;
          local_res20 = 7;
        }
        if ((plVar5 != (longlong *)0x0) &&
           (uVar3 = FUN_180013d7c((longlong *)param_1[0x660],local_res20), uVar3 == 0xffffffff)) {
          uVar3 = 3;
          do {
            lVar4 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))
                              ((longlong *)param_1[0x660],uVar3);
            if (*(int *)(lVar4 + 0x18) == *(int *)(lVar4 + 0x1c)) goto LAB_1800145e7;
            uVar3 = uVar3 + 1;
          } while (uVar3 < 7);
          uVar8 = 0;
          uVar6 = 3;
          uVar3 = 0xffffffff;
          do {
            lVar4 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))
                              ((longlong *)param_1[0x660],uVar6);
            uVar1 = SUB164(*(undefined1 (*) [16])(lVar4 + 0x40),4);
            if (((uVar8 <= uVar1) && (SUB164(*(undefined1 (*) [16])(lVar4 + 0x70),4) == 0)) &&
               (SUB164(*(undefined1 (*) [16])(lVar4 + 0x70),8) == 0)) {
              uVar3 = uVar6;
              uVar8 = uVar1;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < 7);
          if (uVar3 != 0xffffffff) {
            lVar4 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))
                              ((longlong *)param_1[0x660],uVar3);
            if ((SUB164(*(undefined1 (*) [16])(lVar4 + 0x40),10) & 2) != 0) {
              (**(code **)(*(longlong *)param_1[0x660] + 0x40))
                        ((longlong *)param_1[0x660],uVar3,1,0);
              FUN_180027600(param_1,uVar3);
            }
            (**(code **)(*(longlong *)param_1[0x660] + 0x68))((longlong *)param_1[0x660],uVar3);
LAB_1800145e7:
            local_128 = (undefined4)*plVar5;
            local_124 = *(undefined4 *)((longlong)plVar5 + 4);
            local_110 = (int)plVar5[2];
            if (bVar9) {
              local_10c = 7;
            }
            else {
              local_10c = *(undefined4 *)(&DAT_180061cd0 + (longlong)local_110 * 4);
            }
            local_108 = (-(uint)bVar9 & 3) + 6;
            local_104 = -(uint)bVar9 & 7;
            local_120 = 1;
            local_100 = *(undefined1 *)(param_1[1] + 0x54);
            local_11c = local_128;
            local_118 = local_124;
            local_114 = local_128;
            cVar2 = (**(code **)(*(longlong *)param_1[0x660] + 0x60))
                              ((longlong *)param_1[0x660],uVar3,&local_128);
            if (cVar2 != '\0') {
              lVar4 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))
                                ((longlong *)param_1[0x660],uVar3);
              uVar8 = *(uint *)(plVar5 + 1);
              *(uint *)(lVar4 + 0x18) = uVar8;
              uVar6 = *(uint *)((longlong)plVar5 + 0xc);
              *(uint *)(lVar4 + 0x1c) = uVar6;
              FUN_180027794((longlong)param_1,uVar3,uVar8,uVar6);
            }
          }
        }
        uVar7 = uVar7 + 1;
        if (1 < uVar7) {
          return;
        }
      } while( true );
    }
  } while( true );
}


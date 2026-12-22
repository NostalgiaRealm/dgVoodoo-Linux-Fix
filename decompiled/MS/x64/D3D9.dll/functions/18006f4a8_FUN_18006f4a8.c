/*
 * FUN_18006f4a8 at 18006f4a8
 * undefined __fastcall FUN_18006f4a8(undefined8 param_1, uint * param_2, longlong * param_3, uint * param_4, ulonglong param_5)
 * Address ranges: 18006f4a8-18006f821
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006f4a8(undefined8 param_1,uint *param_2,longlong *param_3,uint *param_4,
                  ulonglong param_5)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 local_res20;
  undefined8 local_68;
  uint local_60 [10];
  
  uVar8 = 0;
  puVar4 = param_4;
LAB_18006f4e2:
  puVar4 = puVar4 + 1;
LAB_18006f4e6:
  do {
    while( true ) {
      if ((longlong)puVar4 - (longlong)param_4 >> 2 !=
          (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x40) + 0x121c + uVar8 * 4)) break;
      bVar1 = *(byte *)(uVar8 + 0x125c + *(longlong *)(param_2 + 0x40));
      uVar3 = 0;
      uVar5 = bVar1 & 0xf0;
      if ((bVar1 & 0xf0) == 0) {
LAB_18006f6c8:
        puVar4 = FUN_18006cd90(param_1,param_2,param_3,(ushort *)puVar4,param_5,0);
LAB_18006f6fb:
        uVar5 = param_2[0xd0];
      }
      else {
        if (uVar5 == 0x10) {
          uVar5 = bVar1 & 0xf;
          puVar9 = puVar4;
          puVar10 = local_60;
          for (uVar6 = (ulonglong)uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (puVar4 = puVar4 + uVar5; (short)*puVar4 == -2;
              puVar4 = puVar4 + (ulonglong)*(ushort *)((longlong)puVar4 + 2) + 1) {
          }
          uVar7 = param_1;
          puVar4 = FUN_18006cd90(param_1,param_2,param_3,(ushort *)puVar4,param_5,0);
          local_res20 = *(undefined8 *)(param_2 + 0xd0);
          FUN_18006f2dc(uVar7,param_2,param_3,(uint *)&local_res20,param_2[0xd0],param_2[0xcc],
                        param_2[0xcd],'\0');
          FUN_18006cd90(param_1,param_2,param_3,(ushort *)local_60,param_5,0);
          goto LAB_18006f6fb;
        }
        if (uVar5 != 0x20) goto LAB_18006f6c8;
        local_res20 = CONCAT44(local_res20._4_4_,puVar4[1]);
        uVar3 = FUN_1800eaac0((longlong)param_2,4,'\x01');
        for (puVar4 = FUN_18006cd90(param_1,param_2,param_3,(ushort *)puVar4,param_5,uVar3);
            (short)*puVar4 == -2; puVar4 = puVar4 + (ulonglong)*(ushort *)((longlong)puVar4 + 2) + 1
            ) {
        }
        uVar7 = param_1;
        puVar4 = FUN_18006cd90(param_1,param_2,param_3,(ushort *)puVar4,param_5,0);
        local_68 = *(undefined8 *)(param_2 + 0xd0);
        FUN_18006f2dc(uVar7,param_2,param_3,(uint *)&local_68,param_2[0xd0],param_2[0xcc],
                      param_2[0xcd],'\0');
        FUN_18006be10(uVar7,(longlong)param_2,(uint)local_res20,0);
        uVar5 = uVar3;
        if (uVar3 == 0) goto LAB_18006f6fb;
      }
      local_res20 = *(undefined8 *)(param_2 + 0xd0);
      FUN_18006f2dc((ulonglong)uVar5,param_2,param_3,(uint *)&local_res20,uVar5,param_2[0xcc],
                    param_2[0xcd],uVar3 != 0);
      FUN_1800eab60((longlong)param_2,uVar3);
      uVar8 = (ulonglong)((int)uVar8 + 1);
    }
    sVar2 = (short)*puVar4;
    if (sVar2 == 0) goto LAB_18006f4e2;
    if (sVar2 == 0x51) {
      puVar4 = puVar4 + 6;
      goto LAB_18006f4e6;
    }
    if (sVar2 == -3) goto LAB_18006f4e2;
    if (sVar2 == -2) break;
    if (sVar2 == -1) {
      return;
    }
    uVar7 = param_1;
    puVar4 = FUN_18006cd90(param_1,param_2,param_3,(ushort *)puVar4,param_5,0);
    local_res20 = *(undefined8 *)(param_2 + 0xd0);
    FUN_18006f2dc(uVar7,param_2,param_3,(uint *)&local_res20,param_2[0xd0],param_2[0xcc],
                  param_2[0xcd],'\0');
  } while( true );
  puVar4 = puVar4 + *(ushort *)((longlong)puVar4 + 2);
  goto LAB_18006f4e2;
}


/*
 * FUN_18002f7e0 at 18002f7e0
 * undefined8 __fastcall FUN_18002f7e0(undefined8 param_1, uint param_2, undefined4 param_3)
 * Address ranges: 18002f7e0-18002f8e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18002f7e0(undefined8 param_1,uint param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint local_50 [8];
  
  uVar8 = (ulonglong)param_2;
  lVar7 = uVar8 * 0x260;
  uVar4 = (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar8 * 0x4c] + 0x90))
                    ((longlong *)(&DAT_1801106e0)[uVar8 * 0x4c],&local_68);
  if ((local_68 == 0) || (local_64 == 0)) {
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    puVar5 = FUN_18002fac8(local_50,&local_68,(ulonglong)param_2);
    lVar3 = DAT_18010fd20;
    uVar2 = *(undefined8 *)(puVar5 + 2);
    uVar1 = *(undefined8 *)(puVar5 + 4);
    *(undefined8 *)(&DAT_18011088c + lVar7) = *(undefined8 *)puVar5;
    *(undefined8 *)(lVar7 + 0x180110894) = uVar2;
    *(uint *)(&DAT_180110870 + uVar8 * 0x4c) = local_68;
    *(int *)((longlong)&DAT_180110870 + lVar7 + 4) = local_64;
    *(undefined8 *)(&DAT_18011089c + lVar7) = uVar1;
    *(undefined4 *)(&DAT_180110878 + uVar8 * 0x4c) = local_60;
    *(undefined4 *)((longlong)&DAT_180110878 + lVar7 + 4) = uStack_5c;
    *(undefined4 *)(&DAT_180110880 + uVar8 * 0x4c) = uStack_58;
    *(undefined4 *)((longlong)&DAT_180110880 + lVar7 + 4) = uStack_54;
    (&DAT_180110888)[uVar8 * 0x98] = 0x2a;
    if (*(int *)(lVar3 + 0x89a) != 0) {
      *(int *)((longlong)&DAT_180110880 + lVar7 + 4) = *(int *)(lVar3 + 0x89a);
    }
    puVar6 = (undefined8 *)
             (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar8 * 0x4c] + 0x88))
                       ((longlong *)(&DAT_1801106e0)[uVar8 * 0x4c],local_50,param_3);
    uVar1 = puVar6[1];
    *(undefined8 *)(&DAT_1801108b4 + lVar7) = *puVar6;
    *(undefined8 *)(lVar7 + 0x1801108bc) = uVar1;
    uVar4 = CONCAT71((int7)((ulonglong)puVar6 >> 8),1);
    *(undefined8 *)(&DAT_1801108c4 + lVar7) = puVar6[2];
    (&DAT_1801108f6)[lVar7] = 0;
  }
  return uVar4;
}


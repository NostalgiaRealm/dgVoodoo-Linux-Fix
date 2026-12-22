/*
 * FUN_180022524 at 180022524
 * undefined __fastcall FUN_180022524(longlong * param_1, ulonglong param_2, uint * param_3)
 * Address ranges: 180022524-1800228b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022524(longlong *param_1,ulonglong param_2,uint *param_3)

{
  ulonglong uVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_res8;
  undefined4 local_resc;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  uint local_40 [8];
  
  *(undefined4 *)(param_1[1] + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1[1] + 0x10) = *(undefined4 *)(param_2 + 0x10);
  lVar3 = 0;
  *(undefined4 *)(param_1[1] + 0x14) = *(undefined4 *)(param_2 + 0x14);
  do {
    *(undefined1 *)(param_1[1] + 0x21 + lVar3) = *(undefined1 *)(param_2 + 0x21 + lVar3);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 2);
  *(undefined4 *)(param_1[1] + 0xae) = *(undefined4 *)(param_2 + 0xae);
  *(undefined4 *)(param_1[1] + 0xb2) = *(undefined4 *)(param_2 + 0xb2);
  *(undefined4 *)(param_1[1] + 0xb6) = *(undefined4 *)(param_2 + 0xb6);
  *(undefined4 *)(param_1[1] + 0xba) = *(undefined4 *)(param_2 + 0xba);
  *(undefined4 *)(param_1[1] + 0xc6) = *(undefined4 *)(param_2 + 0xc6);
  *(undefined4 *)(param_1[1] + 0xda) = *(undefined4 *)(param_2 + 0xda);
  *(undefined4 *)(param_1[1] + 0xde) = *(undefined4 *)(param_2 + 0xde);
  *(undefined1 *)(param_1[1] + 0x55) = *(undefined1 *)(param_2 + 0x55);
  *(undefined1 *)(param_1[1] + 0x56) = *(undefined1 *)(param_2 + 0x56);
  *(undefined1 *)(param_1[1] + 0x57) = *(undefined1 *)(param_2 + 0x57);
  if (param_3 == (uint *)0x0) {
    puVar2 = FUN_180022324((longlong)param_1,local_40,param_2);
    uVar4 = *puVar2;
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    uVar7 = puVar2[3];
    uVar8 = *(undefined8 *)(puVar2 + 4);
    local_58 = uVar4;
    uStack_54 = uVar5;
    uStack_50 = uVar6;
    uStack_4c = uVar7;
    local_48 = uVar8;
    uVar1 = FUN_180022440((longlong)param_1,param_2,&local_58);
    if ((char)uVar1 == '\0') {
      lVar3 = param_1[1];
      if (*(int *)(lVar3 + 0x3f) == *(int *)(param_2 + 0x3f)) {
        if (*(char *)(lVar3 + 0x54) != *(char *)(param_2 + 0x54)) {
          *(char *)(lVar3 + 0x54) = *(char *)(param_2 + 0x54);
          (**(code **)(*(longlong *)param_1[0x630] + 0x38))();
        }
      }
      else {
        *(int *)(lVar3 + 0x3f) = *(int *)(param_2 + 0x3f);
        (**(code **)(*(longlong *)param_1[0x630] + 0x30))();
      }
      goto LAB_1800226b9;
    }
  }
  else {
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uVar6 = param_3[2];
    uVar7 = param_3[3];
    uVar8 = *(undefined8 *)(param_3 + 4);
  }
  *(uint *)(param_1 + 0x16) = uVar4;
  *(int *)((longlong)param_1 + 0xc4) = (int)uVar8;
  *(uint *)((longlong)param_1 + 0xb4) = uVar5;
  *(int *)(param_1 + 0x19) = (int)((ulonglong)uVar8 >> 0x20);
  *(uint *)(param_1 + 0x17) = uVar6;
  *(uint *)((longlong)param_1 + 0xbc) = uVar7;
  *(undefined4 *)(param_1[1] + 0x37) = *(undefined4 *)(param_2 + 0x37);
  *(undefined4 *)(param_1[1] + 0x3b) = *(undefined4 *)(param_2 + 0x3b);
  *(undefined4 *)(param_1[1] + 0x43) = *(undefined4 *)(param_2 + 0x43);
  *(undefined4 *)(param_1[1] + 0x47) = *(undefined4 *)(param_2 + 0x47);
  *(undefined4 *)(param_1[1] + 0x3f) = *(undefined4 *)(param_2 + 0x3f);
  *(undefined4 *)(param_1[1] + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1[1] + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1[1] + 0xc2) = *(undefined4 *)(param_2 + 0xc2);
  FUN_1800224a0(param_1);
LAB_1800226b9:
  *(undefined1 *)(param_1[1] + 0x50) = *(undefined1 *)(param_2 + 0x50);
  (**(code **)(*param_1 + 0x60))(param_1,param_1 + 0x22e);
  uVar1 = 0;
  *(undefined4 *)(param_1[1] + 0x4b) = *(undefined4 *)(param_2 + 0x4b);
  *(undefined1 *)(param_1[1] + 0x4f) = *(undefined1 *)(param_2 + 0x4f);
  do {
    lVar3 = uVar1 * 0x41;
    (**(code **)(*param_1 + 0x270))
              (param_1,uVar1,*(undefined1 *)((longlong)param_1 + lVar3 + 0x163),
               *(undefined1 *)((longlong)param_1 + lVar3 + 0x164));
    (**(code **)(*param_1 + 0x298))
              (param_1,uVar1,*(undefined1 *)((longlong)param_1 + lVar3 + 0x171),
               *(undefined4 *)((longlong)param_1 + lVar3 + 0x172));
    uVar4 = (int)uVar1 + 1;
    uVar1 = (ulonglong)uVar4;
  } while (uVar4 < 3);
  lVar3 = 0;
  do {
    *(undefined1 *)(param_1[1] + 0x52 + lVar3) = *(undefined1 *)(param_2 + 0x52 + lVar3);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 2);
  *(undefined4 *)(param_1[1] + 0x9e) = *(undefined4 *)(param_2 + 0x9e);
  *(undefined4 *)(param_1[1] + 0xca) = *(undefined4 *)(param_2 + 0xca);
  *(undefined4 *)(param_1[1] + 0xc2) = *(undefined4 *)(param_2 + 0xc2);
  *(undefined1 *)(param_1[1] + 0xe6) = *(undefined1 *)(param_2 + 0xe6);
  *(undefined4 *)(param_1[1] + 0xeb) = *(undefined4 *)(param_2 + 0xeb);
  *(undefined4 *)(param_1[1] + 0xe7) = *(undefined4 *)(param_2 + 0xe7);
  *(undefined4 *)(param_1[1] + 0xef) = *(undefined4 *)(param_2 + 0xef);
  *(undefined1 *)(param_1[1] + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined4 *)(param_1[1] + 8) = *(undefined4 *)(param_2 + 8);
  local_res8 = *(uint *)(param_1 + 0x16);
  local_resc = *(undefined4 *)((longlong)param_1 + 0xb4);
  FUN_18001fec8(param_1[0x630],&local_res8);
  uVar1 = FUN_18004ef24(*(longlong *)(*(longlong *)(param_1[0x630] + 8) + 0x2978),
                        *(longlong *)(param_1[0x630] + 0x10));
  if ((uint)*(byte *)(param_1[1] + 0x20) != ((uint)uVar1 & 0xff ^ 1)) {
    (**(code **)(*param_1 + 0x58))(param_1);
  }
  return;
}


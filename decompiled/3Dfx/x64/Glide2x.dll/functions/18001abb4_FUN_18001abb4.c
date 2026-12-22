/*
 * FUN_18001abb4 at 18001abb4
 * undefined8 __fastcall FUN_18001abb4(longlong param_1)
 * Address ranges: 18001abb4-18001ad45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18001abb4(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  
  puVar1 = (undefined8 *)(param_1 + 0x3218);
  puVar2 = (undefined1 *)(param_1 + 0x3220);
  *puVar1 = 0;
  puVar4 = FUN_18005c884(puVar2,0,0x200);
  if (*(char *)(param_1 + 0x2beb) == '\0') {
LAB_18001acc8:
    uVar5 = CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
  }
  else {
    local_res8 = 0;
    uVar5 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x31c0) + 0xc0))
                      ((longlong *)**(undefined8 **)(param_1 + 0x31c0),&local_res8,puVar1);
    if (-1 < (int)uVar5) {
      local_res10 = 4;
      uVar5 = 0;
      do {
        iVar3 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x31c0) + 0xc0))
                          ((longlong *)**(undefined8 **)(param_1 + 0x31c0),&local_res10,
                           param_1 + 0x3220 + uVar5 * 0x10);
        if (iVar3 < 0) goto LAB_18001ad2e;
        local_res18 = 1;
        puVar4 = (undefined1 *)
                 (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x31c0) + 0xc0))
                           ((longlong *)**(undefined8 **)(param_1 + 0x31c0),&local_res18,
                            param_1 + 0x3228 + uVar5 * 0x10);
        if ((int)puVar4 < 0) {
          (**(code **)(**(longlong **)(param_1 + (uVar5 + 0x322) * 0x10) + 0x10))();
          *(undefined8 *)(param_1 + (uVar5 + 0x322) * 0x10) = 0;
          goto LAB_18001ad2e;
        }
        uVar6 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar6;
      } while (uVar6 < 0x20);
      if (uVar6 == 0x20) {
        *(undefined8 *)(param_1 + 0x2b78) = 0;
        *(undefined8 *)(param_1 + 0x2b80) = 0;
        *(undefined8 *)(param_1 + 0x2b88) = 0;
        *(undefined8 *)(param_1 + 0x2b90) = 0;
        *(undefined8 *)(param_1 + 0x2b98) = 0;
        *(undefined8 *)(param_1 + 0x2ba0) = 0;
        *(undefined8 *)(param_1 + 0x2ba8) = 0;
        *(undefined8 *)(param_1 + 0x2bb0) = 0;
        *(undefined8 *)(param_1 + 0x2bb8) = 0;
        *(undefined8 *)(param_1 + 0x2bc0) = 0;
        *(undefined8 *)(param_1 + 0x2bc8) = 0;
        *(undefined8 *)(param_1 + 0x2bd0) = 0;
        goto LAB_18001acc8;
      }
      do {
        uVar5 = (ulonglong)((int)uVar5 - 1);
        (**(code **)(**(longlong **)(puVar2 + uVar5 * 0x10) + 0x10))();
        *(undefined8 *)(puVar2 + uVar5 * 0x10) = 0;
        (**(code **)(**(longlong **)(param_1 + 0x3228 + uVar5 * 0x10) + 0x10))();
        *(undefined8 *)(param_1 + 0x3228 + uVar5 * 0x10) = 0;
LAB_18001ad2e:
      } while ((int)uVar5 != 0);
      uVar5 = (**(code **)(*(longlong *)*puVar1 + 0x10))();
      *puVar1 = 0;
    }
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}

